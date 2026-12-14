; Highlight HTTP methods
(method) @function.method

; Highlight HTTP comments
(comment) @comment

; Highlight URLs and paths
(target_url) @string.url
(path) @string.url

; Highlight HTTP headers
(header name: (header_entity) @property)
(header value: (value) @string)

; Highlight HTTP status codes and status texts
(status_code) @constant.numeric
(status_text) @constant.language

; Highlight HTTP versions
(http_version) @keyword

; Highlight variable declarations (@foo=bar)
(variable_declaration
  name: (identifier) @variable)
(variable_declaration
  value: (value) @string)

; Highlight variables and script variables ({{foo}})
(variable) @variable

; Highlight httpyac script blocks ({{ ... }}) as comments
(httpyac_script) @comment

; Highlight httpyac header injections (...defaultHeaders)
(header_injection
  name: (identifier) @variable.special)

; Highlight different types of request bodies
(json_body) @string.special
(xml_body) @string.special
(graphql_body) @string.special
(external_body) @string.special
(multipart_form_data) @string.special
