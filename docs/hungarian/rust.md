# Magyar -> Rust

Ãrjon kÃ³dot magyar kulcsszavakkal, majd alakÃ­tsa Ã¡t Pythonra, JavaScripttÃ©, JavÃ¡vÃ¡ Ã©s mÃ¡s valÃ³di nyelvekre.

Real source file extension: `.rs`

| Concept | Category | Native term | Aliases | Rust output |
| --- | --- | --- | --- | --- |
| `switch` | `control_flow` | `switch` | `switch` | `match` |
| `case` | `control_flow` | `case` | `case` | `case` |
| `default` | `control_flow` | `default` | `default` | `default` |
| `interface` | `declaration` | `interface` | `interface` | `trait` |
| `enum` | `declaration` | `enum` | `enum` | `enum` |
| `constructor` | `declaration` | `constructor` | `constructor` | `constructor` |
| `integer` | `types` | `integer` | `integer` | `i32` |
| `string_type` | `types` | `string tipus` | `string tipus, string_tipus, stringtipus, string, string_type` | `String` |
| `boolean` | `types` | `boolean` | `boolean` | `bool` |
| `array_type` | `types` | `array tipus` | `array tipus, array_tipus, arraytipus, array, array_type` | `Vec` |
| `dictionary` | `types` | `dictionary` | `dictionary` | `HashMap` |
| `open_file` | `files` | `megnyit fajl` | `megnyit fajl, megnyit_fajl, megnyitfajl, open file, open_file` | `File::open` |
| `read_file` | `files` | `olvas fajl` | `olvas fajl, olvas_fajl, olvasfajl, read file, read_file` | `read_to_string` |
| `write_file` | `files` | `ir fajl` | `ir fajl, ir_fajl, irfajl, write file, write_file` | `write_all` |
| `directory` | `files` | `directory` | `directory` | `directory` |
| `path_type` | `files` | `path tipus` | `path tipus, path_tipus, pathtipus, path, path_type` | `path` |
| `request` | `networking` | `request` | `request` | `request` |
| `response` | `networking` | `response` | `response` | `response` |
| `http_get` | `networking` | `http get` | `http get, http_get, httpget` | `GET` |
| `http_post` | `networking` | `http post` | `http post, http_post, httppost` | `POST` |
| `header` | `networking` | `header` | `header` | `header` |
| `status_code` | `networking` | `status code` | `status code, status_code, statuscode` | `status` |
| `async` | `concurrency` | `async` | `async` | `async` |
| `await_result` | `concurrency` | `await result` | `await result, await_result, awaitresult, await` | `await` |
| `thread` | `concurrency` | `thread` | `thread` | `std::thread` |
| `mutex` | `concurrency` | `mutex` | `mutex` | `Mutex` |
| `exception` | `errors` | `exception` | `exception` | `Error` |
| `warning_message` | `errors` | `figyelmeztetes message` | `figyelmeztetes message, figyelmeztetes_message, figyelmeztetesmessage, warning message, warning_message` | `warning` |
| `syntax_error` | `errors` | `syntax hiba` | `syntax hiba, syntax_hiba, syntaxhiba, syntax error, syntax_error` | `syntax error` |
| `inheritance` | `oop` | `inheritance` | `inheritance` | `inheritance` |
| `polymorphism` | `oop` | `polymorphism` | `polymorphism` | `polymorphism` |
| `lambda_expression` | `functional` | `lambda expression` | `lambda expression, lambda_expression, lambdaexpression` | `lambda` |
| `recursion` | `functional` | `recursion` | `recursion` | `recursion` |
| `database` | `database` | `database` | `database` | `database` |
| `query` | `database` | `query` | `query` | `query` |
| `select` | `database` | `select` | `select` | `SELECT` |
| `insert` | `database` | `insert` | `insert` | `INSERT` |
| `transaction` | `database` | `transaction` | `transaction` | `transaction` |
| `compile` | `tooling` | `compile` | `compile` | `cargo build` |
| `build` | `tooling` | `build` | `build` | `cargo build` |
| `run` | `tooling` | `run` | `run` | `cargo run` |
| `debug_tool` | `tooling` | `debug tool` | `debug tool, debug_tool, debugtool, debug` | `debug` |
| `test_case` | `tooling` | `test case` | `test case, test_case, testcase` | `cargo test` |

## Example

```text
#nativelang: hungarian
#target: rust
fuggveny kÃ¶szÃ¶nt(nÃ©v):
    kiir("Szia " + nÃ©v)

ha igaz:
    kÃ¶szÃ¶nt("vilÃ¡g")
```
