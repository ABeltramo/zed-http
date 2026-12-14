use std::sync::Arc;
use tower_lsp::lsp_types::*;

use crate::document::DocumentManager;

/// Characters of the response body shown inline after the request
const INLINE_BODY_PREVIEW: usize = 100;

pub struct InlayHintsProvider {
    documents: Arc<DocumentManager>,
}

impl InlayHintsProvider {
    pub fn new(documents: Arc<DocumentManager>) -> Self {
        Self { documents }
    }

    pub fn provide(&self, uri: &str, _range: Range) -> Vec<InlayHint> {
        let requests = self.documents.get_requests(uri);
        let mut hints = Vec::new();

        for req in requests {
            // Position at end of the request line (after URL)
            let position = Position {
                line: req.start_line,
                character: (req.method.len() + 1 + req.url.len()) as u32,
            };

            let mut label_parts = vec![
                InlayHintLabelPart {
                    value: "  ".to_string(),
                    ..Default::default()
                },
                InlayHintLabelPart {
                    value: "▶ Send".to_string(),
                    tooltip: Some(InlayHintLabelPartTooltip::String(
                        "Execute HTTP request".to_string(),
                    )),
                    command: Some(Command {
                        title: "Send".to_string(),
                        command: "http.send".to_string(),
                        arguments: Some(vec![
                            serde_json::json!(uri),
                            serde_json::json!(req.start_line),
                        ]),
                    }),
                    ..Default::default()
                },
            ];

            // Inline preview of the last response. Inlay hints render within
            // a single line, so the body is collapsed to one truncated line.
            if let Some(cached) = self.documents.get_cached_response(uri, req.start_line) {
                label_parts.push(InlayHintLabelPart {
                    value: "  │  ".to_string(),
                    ..Default::default()
                });
                label_parts.push(InlayHintLabelPart {
                    value: format!(
                        "✅ {} {} · {}ms",
                        cached.status, cached.status_text, cached.duration_ms
                    ),
                    tooltip: Some(InlayHintLabelPartTooltip::String(format!(
                        "Last response: {} {} ({}ms)\nBody: {}",
                        cached.status,
                        cached.status_text,
                        cached.duration_ms,
                        cached.body.trim()
                    ))),
                    ..Default::default()
                });

                let preview = inline_preview(&cached.body);
                if !preview.is_empty() {
                    label_parts.push(InlayHintLabelPart {
                        value: format!(" · {}", preview),
                        tooltip: Some(InlayHintLabelPartTooltip::String(
                            "Click to open the full saved response".to_string(),
                        )),
                        command: Some(Command {
                            title: "Open response".to_string(),
                            command: "http.show".to_string(),
                            arguments: Some(vec![
                                serde_json::json!(uri),
                                serde_json::json!(req.start_line),
                            ]),
                        }),
                        ..Default::default()
                    });
                }
            }

            hints.push(InlayHint {
                position,
                label: InlayHintLabel::LabelParts(label_parts),
                kind: None,
                text_edits: None,
                tooltip: None,
                padding_left: Some(true),
                padding_right: None,
                data: None,
            });
        }

        hints
    }
}

/// Collapse a response body to a single truncated line for inline display.
fn inline_preview(body: &str) -> String {
    let trimmed = body.trim();
    if trimmed.is_empty() {
        return String::new();
    }
    let single_line = trimmed
        .lines()
        .map(str::trim)
        .filter(|l| !l.is_empty())
        .collect::<Vec<_>>()
        .join(" ");

    if single_line.chars().count() <= INLINE_BODY_PREVIEW {
        single_line
    } else {
        let truncated: String = single_line.chars().take(INLINE_BODY_PREVIEW).collect();
        format!("{}…", truncated)
    }
}
