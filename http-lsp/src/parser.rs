use streaming_iterator::StreamingIterator;
use tree_sitter::{Language, Parser, Query, QueryCursor, Tree};

extern "C" {
    fn tree_sitter_http() -> Language;
}

pub fn language() -> Language {
    unsafe { tree_sitter_http() }
}

pub fn create_parser() -> Parser {
    let mut parser = Parser::new();
    parser.set_language(&language()).expect("Failed to set HTTP language");
    parser
}

pub fn parse(content: &str) -> Option<Tree> {
    let mut parser = create_parser();
    parser.parse(content, None)
}

/// Find all HTTP requests in the document
/// Returns: Vec<(start_line, end_line, method, url)>
pub fn find_requests(tree: &Tree, source: &str) -> Vec<HttpRequest> {
    let query_str = r#"
        (request
            (method) @method
            (target_url) @url
        ) @request
    "#;

    let query = match Query::new(&language(), query_str) {
        Ok(q) => q,
        Err(_) => return vec![],
    };

    let mut cursor = QueryCursor::new();
    let mut matches = cursor.matches(&query, tree.root_node(), source.as_bytes());

    let mut requests = Vec::new();
    let method_idx = query.capture_index_for_name("method").unwrap();
    let url_idx = query.capture_index_for_name("url").unwrap();
    let request_idx = query.capture_index_for_name("request").unwrap();

    while let Some(m) = matches.next() {
        let mut method = String::new();
        let mut url = String::new();
        let mut start_line = 0u32;
        let mut end_line = 0u32;

        for capture in m.captures {
            let text = capture
                .node
                .utf8_text(source.as_bytes())
                .unwrap_or("")
                .to_string();

            if capture.index == method_idx {
                method = text;
            } else if capture.index == url_idx {
                url = text;
            } else if capture.index == request_idx {
                start_line = capture.node.start_position().row as u32;
                end_line = capture.node.end_position().row as u32;
            }
        }

        if !method.is_empty() && !url.is_empty() {
            requests.push(HttpRequest {
                start_line,
                end_line,
                method,
                url,
            });
        }
    }

    requests
}

#[derive(Debug, Clone)]
pub struct HttpRequest {
    pub start_line: u32,
    pub end_line: u32,
    pub method: String,
    pub url: String,
}

/// Extract full request details from document at a specific line
pub fn extract_request_at_line(source: &str, line: u32) -> Option<FullHttpRequest> {
    let tree = parse(source)?;
    let requests = find_requests(&tree, source);

    for req in requests {
        if line >= req.start_line && line <= req.end_line {
            let mut full = extract_full_request(source, &req)?;
            resolve_variables(source, &mut full);
            apply_injections(source, &mut full);
            return Some(full);
        }
    }

    None
}

/// Resolve `...defaultHeaders` injection references in a request using the
/// headers exported by the document's `{{ ... }}` httpyac script block.
fn apply_injections(source: &str, request: &mut FullHttpRequest) {
    if request.injections.is_empty() {
        return;
    }

    let mut headers: Vec<(String, String)> = Vec::new();
    for injection in &request.injections {
        if injection == "defaultHeaders" {
            headers.extend(extract_script_block_headers(source));
        }
    }
    headers.extend(request.headers.clone());

    // Later values win (explicit headers override injected ones)
    let mut merged: std::collections::HashMap<String, String> =
        std::collections::HashMap::new();
    let mut order: Vec<String> = Vec::new();
    for (name, value) in headers {
        if !merged.contains_key(&name) {
            order.push(name.clone());
        }
        merged.insert(name, value);
    }
    request.headers = order
        .into_iter()
        .map(|name| {
            let value = merged.remove(&name).unwrap_or_default();
            (name, value)
        })
        .collect();
}

/// Extract the `exports.defaultHeaders = { ... }` object from the
/// document-level `{{ ... }}` httpyac script block.
///
/// Supports the small subset of JS needed for typical token/header scripts:
/// - `const NAME = execSync('shell command')` (stdout, trimmed, becomes NAME)
/// - string values 'x', "x" or `x` with `${VAR}` templates resolved from
///   execSync variables and `@name=value` declarations
fn extract_script_block_headers(source: &str) -> Vec<(String, String)> {
    // Collect @name=value declarations for ${VAR} template resolution
    let mut vars: std::collections::HashMap<String, String> =
        std::collections::HashMap::new();
    for line in source.lines() {
        let trimmed = line.trim();
        if let Some(rest) = trimmed.strip_prefix('@') {
            if let Some((name, value)) = rest.split_once('=') {
                vars.insert(name.trim().to_string(), value.trim().to_string());
            }
        }
    }

    // Locate the first multi-line {{ ... }} block
    let mut in_block = false;
    let mut block_lines: Vec<&str> = Vec::new();
    for line in source.lines() {
        let trimmed = line.trim();
        if !in_block {
            if trimmed == "{{" {
                in_block = true;
            }
            continue;
        }
        if trimmed == "}}" {
            break;
        }
        block_lines.push(line);
    }
    if block_lines.is_empty() {
        return Vec::new();
    }
    let block = block_lines.join("\n");

    // Collect execSync variables: const NAME = execSync('CMD')
    for line in block.lines() {
        if let Some(idx) = line.find("execSync(") {
            let prefix = line[..idx].trim();
            let var_name = prefix
                .trim_end_matches('=')
                .trim()
                .rsplit(char::is_whitespace)
                .next()
                .unwrap_or("")
                .to_string();
            let rest = &line[idx + "execSync(".len()..];
            let quote = rest.chars().next();
            if let Some(q) = quote {
                if q == '\'' || q == '"' {
                    if let Some(end) = rest[1..].find(q) {
                        let cmd = &rest[1..1 + end];
                        if !var_name.is_empty() {
                            if let Ok(output) = std::process::Command::new("sh")
                                .arg("-c")
                                .arg(cmd)
                                .output()
                            {
                                let value = String::from_utf8_lossy(&output.stdout)
                                    .trim()
                                    .to_string();
                                vars.insert(var_name, value);
                            }
                        }
                    }
                }
            }
        }
    }

    // Resolve ${VAR} templates
    let resolve = |input: &str| -> String {
        let mut output = String::new();
        let mut rest = input;
        while let Some(start) = rest.find("${") {
            output.push_str(&rest[..start]);
            rest = &rest[start + 2..];
            match rest.find('}') {
                Some(end) => {
                    let name = &rest[..end];
                    match vars.get(name) {
                        Some(value) => output.push_str(value),
                        None => {
                            output.push_str("${");
                            output.push_str(name);
                            output.push('}');
                        }
                    }
                    rest = &rest[end + 1..];
                }
                None => {
                    output.push_str("${");
                }
            }
        }
        output.push_str(rest);
        output
    };

    // Parse the exports.defaultHeaders = { ... } object
    let mut headers = Vec::new();
    let mut in_object = false;
    let mut depth = 0usize;
    let mut current_key: Option<String> = None;

    for line in block.lines() {
        let chars: Vec<char> = line.chars().collect();
        let mut i = 0;
        while i < chars.len() {
            let c = chars[i];
            if !in_object {
                if line[i..].starts_with("exports.defaultHeaders") {
                    // Find the opening brace on this or a following line
                    in_object = true;
                }
                i += 1;
                continue;
            }
            match c {
                '{' => {
                    depth += 1;
                    i += 1;
                }
                '}' => {
                    depth = depth.saturating_sub(1);
                    if depth == 0 {
                        return headers;
                    }
                    i += 1;
                }
                '\'' | '"' | '`' => {
                    // Read a quoted string (key or value)
                    let quote = c;
                    let mut value = String::new();
                    i += 1;
                    while i < chars.len() && chars[i] != quote {
                        value.push(chars[i]);
                        i += 1;
                    }
                    i += 1; // closing quote
                    if current_key.is_none() {
                        current_key = Some(value);
                    } else {
                        headers.push((current_key.take().unwrap(), resolve(&value)));
                    }
                }
                ':' | ',' => {
                    i += 1;
                }
                _ => {
                    i += 1;
                }
            }
        }
    }

    headers
}

/// Resolve `{{name}}` references in a request from `@name=value`
/// variable declarations anywhere in the document.
fn resolve_variables(source: &str, request: &mut FullHttpRequest) {
    let mut vars: std::collections::HashMap<String, String> = std::collections::HashMap::new();
    for line in source.lines() {
        let trimmed = line.trim();
        if let Some(rest) = trimmed.strip_prefix('@') {
            if let Some((name, value)) = rest.split_once('=') {
                vars.insert(name.trim().to_string(), value.trim().to_string());
            }
        }
    }
    if vars.is_empty() {
        return;
    }

    let resolve = |input: &str| {
        let mut output = input.to_string();
        for (name, value) in &vars {
            output = output.replace(&format!("{{{{{}}}}}", name), value);
        }
        output
    };

    request.url = resolve(&request.url);
    request.headers = request
        .headers
        .iter()
        .map(|(name, value)| (name.clone(), resolve(value)))
        .collect();
    if let Some(body) = &request.body {
        request.body = Some(resolve(body));
    }
}

fn extract_full_request(source: &str, req: &HttpRequest) -> Option<FullHttpRequest> {
    let lines: Vec<&str> = source.lines().collect();
    let start = req.start_line as usize;
    let end = (req.end_line as usize + 1).min(lines.len());

    if start >= lines.len() {
        return None;
    }

    let mut headers = Vec::new();
    let mut injections = Vec::new();
    let mut body_lines = Vec::new();
    let mut in_body = false;

    for (i, line) in lines[start..end].iter().enumerate() {
        if i == 0 {
            // Skip the request line (METHOD URL)
            continue;
        }

        let trimmed = line.trim();

        // The tree-sitter-http grammar can include the next request's
        // `###` separator line (and its trailing comment) in the previous
        // request's node. A separator terminates the request body.
        if trimmed.starts_with("###") {
            break;
        }

        if trimmed.is_empty() {
            in_body = true;
            continue;
        }

        if in_body {
            body_lines.push(*line);
        } else if let Some(name) = trimmed.strip_prefix("...") {
            injections.push(name.trim().to_string());
        } else if let Some((name, value)) = trimmed.split_once(':') {
            headers.push((name.trim().to_string(), value.trim().to_string()));
        }
    }

    Some(FullHttpRequest {
        method: req.method.clone(),
        url: req.url.clone(),
        headers,
        body: if body_lines.is_empty() {
            None
        } else {
            Some(body_lines.join("\n"))
        },
        injections,
    })
}

#[derive(Debug, Clone)]
pub struct FullHttpRequest {
    pub method: String,
    pub url: String,
    pub headers: Vec<(String, String)>,
    pub body: Option<String>,
    pub injections: Vec<String>,
}
