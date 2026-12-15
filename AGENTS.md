# AGENTS.md — zed-http

## What This Repo Is

A Zed extension for `.http` files. Two components with a strict split:

| Component | What it is | Where the logic lives |
|---|---|---|
| `src/http.rs` | Extension WASM (~100 lines) | Only finds or downloads the LSP binary |
| `http-lsp/` | Native Rust language server | All real work: parsing, execution, inlay hints |

The tree-sitter grammar lives in a fork: `ABeltramo/tree-sitter-http`
(`http-lsp/tree-sitter-http/` holds the vendored `parser.c`).

## How Zed Resolves the LSP Binary (important)

The extension WASM looks for the language server binary in this order:

1. `lsp.http-lsp.binary.path` in Zed settings (best for local iteration)
2. `./http-lsp-<arch>-<os>` in Zed's extension work directory
   (`~/Library/Application Support/Zed/extensions/work/http/` on macOS)
3. The latest GitHub release of `ABeltramo/zed-http`, downloading the asset
   named `http-lsp-<arch>-<os>`

Binary names by platform:
- macOS arm64: `http-lsp-aarch64-apple-darwin`
- Linux x86_64: `http-lsp-x86_64-unknown-linux-musl`

The Linux build is **musl and fully static**. Do not switch it to the
`unknown-linux-gnu` target: dynamically linked glibc binaries do not run on
NixOS (there is no `/lib64/ld-linux-x86-64.so.2`), while static musl
binaries run everywhere, NixOS included. The static build requires TLS
without OpenSSL, which is why `reqwest` uses `rustls-tls`
(`default-features = false`) instead of `native-tls`.

Facts to remember:
- Zed does **not** copy the repo into the work directory. The work directory
  holds only what the WASM downloads or writes. A binary placed in the repo
  checkout is never picked up by name-based lookup.
- "Rebuild" in Zed recompiles only the WASM. It does not rebuild or refresh
  the native `http-lsp` binary.
- Reinstalling the dev extension re-downloads the same release asset unless
  the file already exists in the work directory.

## Rebuilding extension.wasm Locally

`extension.wasm` is gitignored and a local artifact; it goes stale
whenever `src/http.rs` changes (it embeds the asset name the extension
requests). Rebuild it after touching the extension source:

```
nix shell nixpkgs#rustup nixpkgs#gcc
rustup toolchain install stable --profile minimal --target wasm32-wasip1
cargo build --target wasm32-wasip1 --release
cp target/wasm32-wasip1/release/zed_http.wasm extension.wasm
```

A canonical build is also attached to each GitHub release
(`gh release download vX.Y.Z -p extension.wasm`).

## Iterating on http-lsp Changes

1. Build: `cd http-lsp && cargo build --release`
   (the workspace puts the binary at `../target/release/http-lsp`)
2. Point Zed at it, in `settings.json`:
   ```json
   "lsp": {
     "http-lsp": {
       "binary": {
         "path": "/absolute/path/to/zed-http/target/release/http-lsp"
       }
     }
   }
   ```
3. Restart the language server (`editor: restart language server`).

To ship the change to other machines, publish a release (see below).

## macOS: binary must be created in place, never `cp`-ed

macOS kills a copied executable with SIGKILL (exit -9, no output) when its
`com.apple.provenance` extended attribute does not validate. This is easy to
hit when replacing the binary in Zed's work directory:

- Symptom: Zed logs `cannot read LSP message headers` and
  `Server reset the connection`. The binary exits -9 before producing output.
- `cp` produces an invalid provenance record on the destination.
- `xattr -c` **cannot** remove `com.apple.provenance`; the attribute is
  system-protected and the removal fails silently.

Correct way to install a binary into the work directory:

```bash
cat target/release/http-lsp > "$HOME/Library/Application Support/Zed/extensions/work/http/http-lsp-aarch64-apple-darwin"
chmod +x "$HOME/Library/Application Support/Zed/extensions/work/http/http-lsp-aarch64-apple-darwin"
```

Writing with a shell redirect (`cat >`, not `cp`) gives the file a fresh,
valid provenance record. Verify with `./http-lsp < /dev/null; echo $?` —
a healthy binary exits 0.

## Building for Other Platforms (Linux x86_64)

The release-download path already handles every platform: the WASM picks the
asset for the current platform at install time. Build both targets and attach
both assets to a GitHub release:

```bash
# macOS arm64 (native)
cd http-lsp && cargo build --release
cp ../target/release/http-lsp ../http-lsp-aarch64-apple-darwin

# Linux x86_64 (static musl, cross-compile from macOS)
cargo install cargo-zigbuild   # once
brew install zig               # once
cargo zigbuild --release --target x86_64-unknown-linux-musl
cp ../target/x86_64-unknown-linux-musl/release/http-lsp ../http-lsp-x86_64-unknown-linux-musl
```

`cargo zigbuild` produces a fully static binary for the musl target; no
glibc or OpenSSL dependency. The vendored tree-sitter `parser.c` compiles
through `zig cc` without extra setup.

Publish (or push a tag and let `.github/workflows/release-binaries.yml`
do it):

```bash
gh release create vX.Y.Z http-lsp-aarch64-apple-darwin http-lsp-x86_64-unknown-linux-musl
```

After the release exists, `Install Dev Extension` on any checked-out clone
works with no per-machine setup: the WASM downloads the matching asset.
Bump `version` in `extension.toml` when the WASM itself changes.

## Gotchas Learned the Hard Way

- The tree-sitter-http grammar can include the next request's `###`
  separator line in the previous request's node. `extract_full_request`
  must stop collecting the body at a line starting with `###`
  (fix committed in `http-lsp/src/parser.rs`).
- httpyac's CLI splits requests on `###` before parsing, so the CLI and the
  extension can disagree about where a request ends. When they disagree,
  trust the extension's parser, not the CLI.
- Regression-test multi-request files with JSON bodies after any parser
  change: a body that swallows a separator produces
  `trailing characters` / `unexpected content after document` errors on the
  server side.
