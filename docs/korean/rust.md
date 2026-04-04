# í•œêµ­ì–´ -> Rust

í•œêµ­ì–´ í‚¤ì›Œë“œë¡œ ì½”ë“œë¥¼ ìž‘ì„±í•˜ê³  Python, JavaScript, Java ê°™ì€ ì‹¤ì œ ì–¸ì–´ë¡œ ë³€í™˜í•  ìˆ˜ ìžˆìŠµë‹ˆë‹¤.

Real source file extension: `.rs`

| Concept | Category | Native term | Aliases | Rust output |
| --- | --- | --- | --- | --- |
| `switch` | `control_flow` | `ì „í™˜` | `ì „í™˜, switch` | `match` |
| `case` | `control_flow` | `ê²½ìš°` | `ê²½ìš°, case` | `case` |
| `default` | `control_flow` | `ê¸°ë³¸` | `ê¸°ë³¸, default` | `default` |
| `interface` | `declaration` | `ì¸í„°íŽ˜ì´ìŠ¤` | `ì¸í„°íŽ˜ì´ìŠ¤, interface` | `trait` |
| `enum` | `declaration` | `ì—´ê±°í˜•` | `ì—´ê±°í˜•, enum` | `enum` |
| `constructor` | `declaration` | `ìƒì„±ìž` | `ìƒì„±ìž, constructor` | `constructor` |
| `integer` | `types` | `ì •ìˆ˜` | `ì •ìˆ˜, integer` | `i32` |
| `string_type` | `types` | `ë¬¸ìžì—´ ìœ í˜•` | `ë¬¸ìžì—´ ìœ í˜•, ë¬¸ìžì—´_ìœ í˜•, ë¬¸ìžì—´ìœ í˜•, string, string_type` | `String` |
| `boolean` | `types` | `ë¶ˆë¦¬ì–¸` | `ë¶ˆë¦¬ì–¸, boolean` | `bool` |
| `array_type` | `types` | `ë°°ì—´ ìœ í˜•` | `ë°°ì—´ ìœ í˜•, ë°°ì—´_ìœ í˜•, ë°°ì—´ìœ í˜•, array, array_type` | `Vec` |
| `dictionary` | `types` | `ì‚¬ì „` | `ì‚¬ì „, dictionary` | `HashMap` |
| `open_file` | `files` | `ì—´ê¸° íŒŒì¼` | `ì—´ê¸° íŒŒì¼, ì—´ê¸°_íŒŒì¼, ì—´ê¸°íŒŒì¼, open file, open_file` | `File::open` |
| `read_file` | `files` | `ì½ê¸° íŒŒì¼` | `ì½ê¸° íŒŒì¼, ì½ê¸°_íŒŒì¼, ì½ê¸°íŒŒì¼, read file, read_file` | `read_to_string` |
| `write_file` | `files` | `ì“°ê¸° íŒŒì¼` | `ì“°ê¸° íŒŒì¼, ì“°ê¸°_íŒŒì¼, ì“°ê¸°íŒŒì¼, write file, write_file` | `write_all` |
| `directory` | `files` | `ë””ë ‰í„°ë¦¬` | `ë””ë ‰í„°ë¦¬, directory` | `directory` |
| `path_type` | `files` | `ê²½ë¡œ ìœ í˜•` | `ê²½ë¡œ ìœ í˜•, ê²½ë¡œ_ìœ í˜•, ê²½ë¡œìœ í˜•, path, path_type` | `path` |
| `request` | `networking` | `ìš”ì²­` | `ìš”ì²­, request` | `request` |
| `response` | `networking` | `ì‘ë‹µ` | `ì‘ë‹µ, response` | `response` |
| `http_get` | `networking` | `HTTP ê°€ì ¸ì˜¤ê¸°` | `HTTP ê°€ì ¸ì˜¤ê¸°, HTTP_ê°€ì ¸ì˜¤ê¸°, HTTPê°€ì ¸ì˜¤ê¸°, http get, http_get` | `GET` |
| `http_post` | `networking` | `HTTP ë³´ë‚´ê¸°` | `HTTP ë³´ë‚´ê¸°, HTTP_ë³´ë‚´ê¸°, HTTPë³´ë‚´ê¸°, http post, http_post` | `POST` |
| `header` | `networking` | `í—¤ë”` | `í—¤ë”, header` | `header` |
| `status_code` | `networking` | `ìƒíƒœ ì½”ë“œ` | `ìƒíƒœ ì½”ë“œ, ìƒíƒœ_ì½”ë“œ, ìƒíƒœì½”ë“œ, status code, status_code` | `status` |
| `async` | `concurrency` | `ë¹„ë™ê¸°` | `ë¹„ë™ê¸°, async` | `async` |
| `await_result` | `concurrency` | `ëŒ€ê¸° ê²°ê³¼` | `ëŒ€ê¸° ê²°ê³¼, ëŒ€ê¸°_ê²°ê³¼, ëŒ€ê¸°ê²°ê³¼, await, await_result` | `await` |
| `thread` | `concurrency` | `ìŠ¤ë ˆë“œ` | `ìŠ¤ë ˆë“œ, thread` | `std::thread` |
| `mutex` | `concurrency` | `ë®¤í…ìŠ¤` | `ë®¤í…ìŠ¤, mutex` | `Mutex` |
| `exception` | `errors` | `ì˜ˆì™¸` | `ì˜ˆì™¸, exception` | `Error` |
| `warning_message` | `errors` | `ê²½ê³  ë©”ì‹œì§€` | `ê²½ê³  ë©”ì‹œì§€, ê²½ê³ _ë©”ì‹œì§€, ê²½ê³ ë©”ì‹œì§€, warning message, warning_message` | `warning` |
| `syntax_error` | `errors` | `êµ¬ë¬¸ ì˜¤ë¥˜` | `êµ¬ë¬¸ ì˜¤ë¥˜, êµ¬ë¬¸_ì˜¤ë¥˜, êµ¬ë¬¸ì˜¤ë¥˜, syntax error, syntax_error` | `syntax error` |
| `inheritance` | `oop` | `ìƒì†` | `ìƒì†, inheritance` | `inheritance` |
| `polymorphism` | `oop` | `ë‹¤í˜•ì„±` | `ë‹¤í˜•ì„±, polymorphism` | `polymorphism` |
| `lambda_expression` | `functional` | `ëžŒë‹¤ í‘œí˜„ì‹` | `ëžŒë‹¤ í‘œí˜„ì‹, ëžŒë‹¤_í‘œí˜„ì‹, ëžŒë‹¤í‘œí˜„ì‹, lambda expression, lambda_expression` | `lambda` |
| `recursion` | `functional` | `ìž¬ê·€` | `ìž¬ê·€, recursion` | `recursion` |
| `database` | `database` | `ë°ì´í„°ë² ì´ìŠ¤` | `ë°ì´í„°ë² ì´ìŠ¤, database` | `database` |
| `query` | `database` | `ì¡°íšŒ` | `ì¡°íšŒ, query` | `query` |
| `select` | `database` | `ì„ íƒ` | `ì„ íƒ, select` | `SELECT` |
| `insert` | `database` | `ì‚½ìž…` | `ì‚½ìž…, insert` | `INSERT` |
| `transaction` | `database` | `íŠ¸ëžœìž­ì…˜` | `íŠ¸ëžœìž­ì…˜, transaction` | `transaction` |
| `compile` | `tooling` | `ì»´íŒŒì¼` | `ì»´íŒŒì¼, compile` | `cargo build` |
| `build` | `tooling` | `ë¹Œë“œ` | `ë¹Œë“œ, build` | `cargo build` |
| `run` | `tooling` | `ì‹¤í–‰` | `ì‹¤í–‰, run` | `cargo run` |
| `debug_tool` | `tooling` | `ë””ë²„ê·¸ ë„êµ¬` | `ë””ë²„ê·¸ ë„êµ¬, ë””ë²„ê·¸_ë„êµ¬, ë””ë²„ê·¸ë„êµ¬, debug, debug_tool` | `debug` |
| `test_case` | `tooling` | `í…ŒìŠ¤íŠ¸ ê²½ìš°` | `í…ŒìŠ¤íŠ¸ ê²½ìš°, í…ŒìŠ¤íŠ¸_ê²½ìš°, í…ŒìŠ¤íŠ¸ê²½ìš°, test case, test_case` | `cargo test` |

## Example

```text
#nativelang: korean
#target: rust
í•¨ìˆ˜ ì¸ì‚¬(ì´ë¦„):
    ì¶œë ¥("ì•ˆë…•í•˜ì„¸ìš” " + ì´ë¦„)

ë§Œì•½ ì°¸:
    ì¸ì‚¬("ì„¸ê³„")
```
