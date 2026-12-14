# HTTP extension for Zed

Syntax highlighting and an integrated HTTP client for `.http` files.

This is a fork of [tie304/zed-http](https://github.com/tie304/zed-http) that merges
the upstream pull requests (language injection, outline, variable highlighting,
version bump) with the built-in HTTP language server from
[dreygur/zed-http](https://github.com/dreygur/zed-http), plus additions made here.

## Features

- Syntax highlighting for `.http` files, including JSON, XML and GraphQL request
  bodies through language injection.
- Outline view of the requests in the file.
- Built-in HTTP client. Send a request from the editor without external tools.
- Inline response preview next to the request: status, duration and a truncated
  body. The preview is clickable and opens the full saved response.
- Every response is saved to disk, so a full history is kept.
- Support for the httpyac conventions `{{ ... }}` script blocks and
  `...defaultHeaders` header injection.
- Support for `# @no-reject-unauthorized` for endpoints with self-signed
  certificates.
- `{{variable}}` substitution from `@name=value` declarations.

## Install

The extension is not published to the Zed registry. Install it as a dev
extension:

1. Clone this repository.
2. Install Rust with rustup and add the WASI target:

   ```bash
   rustup target add wasm32-wasip2
   ```

3. In Zed, open the Extensions page, select "Install Dev Extension" and choose
   the repository directory.
4. Enable inlay hints for the `http` language in your settings:

   ```json
   {
     "languages": {
       "http": {
         "inlay_hints": {
           "enabled": true
         }
       }
     }
   }
   ```

Zed compiles the extension and downloads the `http-lsp` binary from this
repository's GitHub releases on first use.

## Usage

The inlay hint next to each request provides one action:

```
GET https://example.com/health   Send   │   200 OK · 573ms · {"status":"healthy"}
```

- **Send** executes the request.
- The status and body preview open the newest saved response.
- Code actions (`Cmd+.` / `Ctrl+.`) also provide "Send Request",
  "Open Last Response" and "Show Response Headers".

## Saved responses

Each request writes one file per response, so nothing is overwritten:

```
<file>.http.responses/
├── L16-2026-12-14T12-03-10.json
├── L16-2026-12-14T12-03-38.json
└── L20-2026-12-14T12-03-11.txt
```

The name is `L<request line>-<UTC timestamp>.<ext>`. The fixed-width timestamp
sorts chronologically.

JSON responses are saved as `.json`. The payload keys stay at the top level, so
JSON tooling works on the real data. Request and response metadata is stored
under `_request` and `_response`:

```json
{
  "_request": {
    "method": "GET",
    "url": "https://example.com/api/v1/items",
    "headers": { "Authorization": "<redacted>" },
    "timestamp": "2026-12-14T12:03:11Z"
  },
  "_response": {
    "status": 200,
    "status_text": "OK",
    "duration_ms": 635,
    "headers": { "content-type": "application/json" }
  },
  "items": []
}
```

Non-object JSON payloads are wrapped with a `body` key. Non-JSON responses use
the plain-text format with the `.txt` extension.

Credential headers are redacted: `Authorization`, `Proxy-Authorization`,
`Cookie`, `Set-Cookie`, and any header that contains `api-key`, `apikey`,
`x-auth-token` or `secret`.

Response files can contain sensitive data. Add the directory to your
`.gitignore`:

```
*.http.responses/
```

## Headers and authentication

Headers can be defined once in a script block and applied to every request with
`...defaultHeaders`:

```http
# @no-reject-unauthorized

@API_URL=example.com
@TENANT=demo

{{
  const { execSync } = require('child_process');
  const token = execSync('oc whoami -t').toString().trim();
  exports.defaultHeaders = {
    'X-Tenant': `${TENANT}`,
    'Authorization': `Bearer ${token}`
  };
}}

###
GET https://{{API_URL}}/api/v1/health
...defaultHeaders
```

The language server runs the `execSync` command, resolves `${VAR}` and
`{{VAR}}` references, and applies the exported headers. Explicit headers on a
request override injected ones.

The language server runs the commands it finds in script blocks. Treat `.http`
files from other people with the same caution as a shell script.

## Limitations

- Inlay hints render inside a single line, so the inline response body is a
  truncated one-line preview. Open the saved file for the full response.
- The language server implements a small subset of JavaScript for script
  blocks: `const NAME = execSync('command')` and a
  `exports.defaultHeaders = { ... }` object literal of strings.
- The `http-lsp` binary is downloaded per platform from GitHub releases. Only
  `http-lsp-aarch64-apple-darwin` is currently published. To use another
  platform, build it with `cargo build --release` in `http-lsp/` and add the
  binary to a release as `http-lsp-<arch>-<os>`.

## Development

```
src/               Zed extension (WASM): downloads and starts http-lsp
languages/http/    tree-sitter queries: highlights, outline, injections, runnables
http-lsp/          HTTP language server (Rust)
  tree-sitter-http/ vendored parser.c
test/test.http     sample requests
```

Build the language server:

```bash
cd http-lsp && cargo build --release
```

Rebuild the extension in Zed after a change: uninstall the dev extension and
install it again.

The grammar is a fork at
[ABeltramo/tree-sitter-http](https://github.com/ABeltramo/tree-sitter-http),
which adds the `httpyac_script` and `header_injection` nodes.

## Credits

- [tie304/zed-http](https://github.com/tie304/zed-http) for the original extension.
- [dreygur/zed-http](https://github.com/dreygur/zed-http) for the language server.
- [rest-nvim/tree-sitter-http](https://github.com/rest-nvim/tree-sitter-http) for the grammar.
