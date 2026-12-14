use url::Url;
use std::path::PathBuf;
use std::sync::Arc;

use tower_lsp::jsonrpc::{Error, Result};
use tower_lsp::lsp_types::*;
use tower_lsp::Client;

use crate::document::{CachedResponse, DocumentManager};
use crate::http_client;
use crate::parser;

pub struct CommandHandler {
    documents: Arc<DocumentManager>,
    client: Client,
}

/// Storage layout for persisted responses (one file per response, so a full
/// history is kept):
/// `<http-file>.responses/L<line>-<timestamp>.txt`  - one file per response
/// `<http-file>.responses/history.txt`              - append-only summary log
///
/// The timestamp format is fixed-width and UTC, so directory listings and
/// `sort` order files chronologically.
fn responses_dir(uri: &str) -> Option<PathBuf> {
    let url = Url::parse(uri).ok()?;
    let path = url.to_file_path().ok()?;
    Some(path.parent()?.join(format!(
        "{}.responses",
        path.file_name()?.to_string_lossy()
    )))
}

fn response_filename(line: u32, timestamp: &str) -> String {
    let stamp = timestamp
        .trim_end_matches('Z')
        .replace(':', "-");
    format!("L{}-{}.txt", line, stamp)
}

fn persist_response(
    uri: &str,
    line: u32,
    request: &parser::FullHttpRequest,
    response: &http_client::HttpResponse,
    output: &str,
) -> Option<PathBuf> {
    let dir = responses_dir(uri)?;
    std::fs::create_dir_all(&dir).ok()?;

    let timestamp = chrono_timestamp();
    let file = dir.join(response_filename(line, &timestamp));
    std::fs::write(&file, output).ok()?;

    // Append a summary line to the history log
    let history = dir.join("history.txt");
    let entry = format!(
        "[{}] {} {} -> {} {} ({}ms) {}\n",
        timestamp,
        request.method,
        request.url,
        response.status,
        response.status_text,
        response.duration_ms,
        file.file_name().map(|n| n.to_string_lossy().to_string()).unwrap_or_default()
    );
    if let Ok(mut f) = std::fs::OpenOptions::new().create(true).append(true).open(&history) {
        use std::io::Write;
        let _ = f.write_all(entry.as_bytes());
    }

    Some(file)
}

/// Newest persisted response file for a given request line.
fn latest_response_file(uri: &str, line: u32) -> Option<PathBuf> {
    let dir = responses_dir(uri)?;
    let prefix = format!("L{}-", line);
    let mut candidates: Vec<PathBuf> = std::fs::read_dir(&dir)
        .ok()?
        .filter_map(|entry| entry.ok())
        .map(|entry| entry.path())
        .filter(|path| {
            path.file_name()
                .map(|name| {
                    let name = name.to_string_lossy();
                    name.starts_with(&prefix) && name.ends_with(".txt")
                })
                .unwrap_or(false)
        })
        .collect();
    candidates.sort();
    candidates.pop()
}

/// ISO 8601 UTC timestamp without external crates
fn chrono_timestamp() -> String {
    let now = std::time::SystemTime::now()
        .duration_since(std::time::UNIX_EPOCH)
        .map(|d| d.as_secs())
        .unwrap_or(0);
    let days = now / 86400;
    let secs = now % 86400;
    let (h, m, s) = (secs / 3600, (secs % 3600) / 60, secs % 60);
    // Civil-from-days algorithm (Howard Hinnant)
    let z = days as i64 + 719_468;
    let era = z.div_euclid(146_097);
    let doe = z.rem_euclid(146_097);
    let yoe = (doe - doe / 1460 + doe / 36524 - doe / 146096) / 365;
    let y = yoe + era * 400;
    let doy = doe - (365 * yoe + yoe / 4 - yoe / 100);
    let mp = (5 * doy + 2) / 153;
    let d = doy - (153 * mp + 2) / 5 + 1;
    let mo = if mp < 10 { mp + 3 } else { mp - 9 };
    let y = if mo <= 2 { y + 1 } else { y };
    format!("{:04}-{:02}-{:02}T{:02}:{:02}:{:02}Z", y, mo, d, h, m, s)
}

impl CommandHandler {
    pub fn new(documents: Arc<DocumentManager>, client: Client) -> Self {
        Self { documents, client }
    }

    pub async fn execute(&self, params: ExecuteCommandParams) -> Result<Option<serde_json::Value>> {
        self.client
            .log_message(
                MessageType::INFO,
                format!("Executing command: {} with args: {:?}", params.command, params.arguments),
            )
            .await;

        let result = match params.command.as_str() {
            "http.send" => self.send_request(params.arguments).await,
            "http.show" => self.show_response(params.arguments, false).await,
            "http.saveResponse" => self.save_response(params.arguments).await,
            "http.showHeaders" => self.show_response(params.arguments, true).await,
            _ => Err(Error::method_not_found()),
        };

        if let Err(ref e) = result {
            self.client
                .log_message(MessageType::ERROR, format!("Command error: {:?}", e))
                .await;
        }

        result
    }

    async fn send_request(
        &self,
        args: Vec<serde_json::Value>,
    ) -> Result<Option<serde_json::Value>> {
        let (uri, line) = self.parse_args(&args)?;

        let content = self
            .documents
            .get_content(&uri)
            .ok_or_else(|| Error::invalid_params("Document not found"))?;

        let request = parser::extract_request_at_line(&content, line)
            .ok_or_else(|| Error::invalid_params("No request found at line"))?;

        self.client
            .log_message(
                MessageType::INFO,
                format!("Executing {} {}", request.method, request.url),
            )
            .await;

        // Honor httpyac's `# @no-reject-unauthorized` directive (self-signed certs)
        let insecure = content.contains("no-reject-unauthorized");
        match http_client::execute_request(&request, insecure).await {
            Ok(response) => {
                // Cache the response
                self.documents.cache_response(
                    &uri,
                    line,
                    CachedResponse {
                        status: response.status,
                        status_text: response.status_text.clone(),
                        headers: response.headers.clone(),
                        body: response.body.clone(),
                        duration_ms: response.duration_ms,
                    },
                );

                let output = response.format_full();

                // Always persist the response next to the http file
                let saved_to = persist_response(&uri, line, &request, &response, &output);

                // Short summary popup; full response is on disk / via Show
                let summary = match &saved_to {
                    Some(path) => format!(
                        "{} {} {} ({}ms) — saved to {}",
                        response.status,
                        response.status_text,
                        request.url,
                        response.duration_ms,
                        path.display()
                    ),
                    None => format!(
                        "{} {} {} ({}ms)",
                        response.status,
                        response.status_text,
                        request.url,
                        response.duration_ms
                    ),
                };
                self.client
                    .show_message(
                        MessageType::INFO,
                        summary,
                    )
                    .await;

                // Refresh inlay hints so the ✅ status shows up next to
                // the buttons without requiring a buffer edit
                let _ = self.client.inlay_hint_refresh().await;

                Ok(Some(serde_json::json!({
                    "status": response.status,
                    "body": response.body,
                    "duration_ms": response.duration_ms
                })))
            }
            Err(e) => {
                self.client
                    .show_message(MessageType::ERROR, format!("Request failed: {}", e))
                    .await;
                Err(Error::internal_error())
            }
        }
    }

    async fn show_response(
        &self,
        args: Vec<serde_json::Value>,
        headers_only: bool,
    ) -> Result<Option<serde_json::Value>> {
        let (uri, line) = self.parse_args(&args)?;

        match self.documents.get_cached_response(&uri, line) {
            Some(cached) => {
                let output = if headers_only {
                    format_headers_only(&cached)
                } else {
                    format_full(&cached)
                };

                if headers_only {
                    // Headers fit comfortably in a popup
                    self.client
                        .show_message(MessageType::INFO, &output)
                        .await;
                } else {
                    // Full responses open in the editor. Prefer the newest
                    // persisted file; write one from the cache if missing.
                    let file = match latest_response_file(&uri, line) {
                        Some(path) => path,
                        None => {
                            let dir = responses_dir(&uri)
                                .ok_or_else(|| Error::internal_error())?;
                            let _ = std::fs::create_dir_all(&dir);
                            let path =
                                dir.join(response_filename(line, &chrono_timestamp()));
                            let _ = std::fs::write(&path, &output);
                            path
                        }
                    };
                    if let Ok(file_url) = Url::from_file_path(&file) {
                        let opened = self
                            .client
                            .show_document(ShowDocumentParams {
                                uri: file_url,
                                external: Some(false),
                                take_focus: Some(true),
                                selection: None,
                            })
                            .await
                            .unwrap_or(false);
                        if !opened {
                            // Editor did not open the file: fall back to the
                            // popup so the response is still visible
                            self.client
                                .show_message(MessageType::INFO, &output)
                                .await;
                        }
                    } else {
                        self.client
                            .show_message(MessageType::INFO, &output)
                            .await;
                    }
                }

                Ok(Some(serde_json::json!({
                    "status": cached.status,
                    "body": cached.body,
                    "duration_ms": cached.duration_ms
                })))
            }
            None => {
                self.client
                    .show_message(MessageType::WARNING, "No cached response. Send the request first.")
                    .await;
                Ok(None)
            }
        }
    }

    async fn save_response(&self, args: Vec<serde_json::Value>) -> Result<Option<serde_json::Value>> {
        // Since Send always persists responses, Save re-executes the request,
        // persists, and opens the response file in the editor.
        let (uri, line) = self.parse_args(&args)?;

        let content = self
            .documents
            .get_content(&uri)
            .ok_or_else(|| Error::invalid_params("Document not found"))?;

        let request = parser::extract_request_at_line(&content, line)
            .ok_or_else(|| Error::invalid_params("No request found at line"))?;

        let insecure = content.contains("no-reject-unauthorized");
        match http_client::execute_request(&request, insecure).await {
            Ok(response) => {
                self.documents.cache_response(
                    &uri,
                    line,
                    CachedResponse {
                        status: response.status,
                        status_text: response.status_text.clone(),
                        headers: response.headers.clone(),
                        body: response.body.clone(),
                        duration_ms: response.duration_ms,
                    },
                );

                let output = response.format_full();
                let saved_to =
                    persist_response(&uri, line, &request, &response, &output)
                        .ok_or_else(|| Error::internal_error())?;

                if let Ok(file_url) = Url::from_file_path(&saved_to) {
                    let _ = self
                        .client
                        .show_document(ShowDocumentParams {
                            uri: file_url,
                            external: Some(false),
                            take_focus: Some(true),
                            selection: None,
                        })
                        .await;
                }

                self.client
                    .show_message(
                        MessageType::INFO,
                        format!(
                            "{} {} — saved to {}",
                            response.status,
                            response.status_text,
                            saved_to.display()
                        ),
                    )
                    .await;

                Ok(Some(serde_json::json!({
                    "saved_to": saved_to.display().to_string(),
                    "status": response.status
                })))
            }
            Err(e) => {
                self.client
                    .show_message(MessageType::ERROR, format!("Request failed: {}", e))
                    .await;
                Err(Error::internal_error())
            }
        }
    }

    fn parse_args(&self, args: &[serde_json::Value]) -> Result<(String, u32)> {
        if args.len() < 2 {
            return Err(Error::invalid_params(format!(
                "Missing arguments: expected 2, got {}. Args: {:?}",
                args.len(),
                args
            )));
        }

        let uri = args[0]
            .as_str()
            .ok_or_else(|| Error::invalid_params(format!("Invalid URI: {:?}", args[0])))?
            .to_string();

        let line = args[1]
            .as_u64()
            .ok_or_else(|| Error::invalid_params(format!("Invalid line number: {:?}", args[1])))?
            as u32;

        Ok((uri, line))
    }
}

fn format_full(response: &CachedResponse) -> String {
    let mut output = String::new();
    output.push_str(&format!("HTTP {} {}\n", response.status, response.status_text));
    output.push_str(&format!("Duration: {}ms\n\n", response.duration_ms));
    output.push_str("--- Headers ---\n");
    for (name, value) in &response.headers {
        output.push_str(&format!("{}: {}\n", name, value));
    }
    output.push_str("\n--- Body ---\n");
    output.push_str(&response.body);
    output
}

fn format_headers_only(response: &CachedResponse) -> String {
    let mut output = String::new();
    output.push_str(&format!("HTTP {} {}\n", response.status, response.status_text));
    output.push_str(&format!("Duration: {}ms\n\n", response.duration_ms));
    for (name, value) in &response.headers {
        output.push_str(&format!("{}: {}\n", name, value));
    }
    output
}
