# Kiswahili -> C++

Andika msimbo kwa maneno ya Kiswahili kisha ubadilishe kwenda Python, JavaScript, Java na lugha nyingine halisi.

Real source file extension: `.cpp`

| Concept | Category | Native term | Aliases | C++ output |
| --- | --- | --- | --- | --- |
| `switch` | `control_flow` | `switch` | `switch` | `switch` |
| `case` | `control_flow` | `case` | `case` | `case` |
| `default` | `control_flow` | `default` | `default` | `default` |
| `interface` | `declaration` | `interface` | `interface` | `interface` |
| `enum` | `declaration` | `enum` | `enum` | `enum` |
| `constructor` | `declaration` | `constructor` | `constructor` | `constructor` |
| `integer` | `types` | `integer` | `integer` | `int` |
| `string_type` | `types` | `string aina` | `string aina, string_aina, stringaina, string, string_type` | `std::string` |
| `boolean` | `types` | `boolean` | `boolean` | `bool` |
| `array_type` | `types` | `array aina` | `array aina, array_aina, arrayaina, array, array_type` | `std::vector` |
| `dictionary` | `types` | `dictionary` | `dictionary` | `dictionary` |
| `open_file` | `files` | `fungua faili` | `fungua faili, fungua_faili, funguafaili, open file, open_file` | `std::fstream` |
| `read_file` | `files` | `soma faili` | `soma faili, soma_faili, somafaili, read file, read_file` | `read` |
| `write_file` | `files` | `andika faili` | `andika faili, andika_faili, andikafaili, write file, write_file` | `write` |
| `directory` | `files` | `directory` | `directory` | `directory` |
| `path_type` | `files` | `path aina` | `path aina, path_aina, pathaina, path, path_type` | `std::filesystem::path` |
| `request` | `networking` | `request` | `request` | `request` |
| `response` | `networking` | `response` | `response` | `response` |
| `http_get` | `networking` | `http get` | `http get, http_get, httpget` | `GET` |
| `http_post` | `networking` | `http post` | `http post, http_post, httppost` | `POST` |
| `header` | `networking` | `header` | `header` | `header` |
| `status_code` | `networking` | `status code` | `status code, status_code, statuscode` | `status` |
| `async` | `concurrency` | `async` | `async` | `async` |
| `await_result` | `concurrency` | `await result` | `await result, await_result, awaitresult, await` | `await` |
| `thread` | `concurrency` | `thread` | `thread` | `thread` |
| `mutex` | `concurrency` | `mutex` | `mutex` | `mutex` |
| `exception` | `errors` | `exception` | `exception` | `exception` |
| `warning_message` | `errors` | `onyo message` | `onyo message, onyo_message, onyomessage, warning message, warning_message` | `warning` |
| `syntax_error` | `errors` | `syntax kosa` | `syntax kosa, syntax_kosa, syntaxkosa, syntax error, syntax_error` | `syntax error` |
| `inheritance` | `oop` | `inheritance` | `inheritance` | `public Base` |
| `polymorphism` | `oop` | `polymorphism` | `polymorphism` | `polymorphism` |
| `lambda_expression` | `functional` | `lambda expression` | `lambda expression, lambda_expression, lambdaexpression` | `lambda` |
| `recursion` | `functional` | `recursion` | `recursion` | `recursion` |
| `database` | `database` | `database` | `database` | `database` |
| `query` | `database` | `query` | `query` | `query` |
| `select` | `database` | `select` | `select` | `SELECT` |
| `insert` | `database` | `insert` | `insert` | `INSERT` |
| `transaction` | `database` | `transaction` | `transaction` | `transaction` |
| `compile` | `tooling` | `compile` | `compile` | `c++` |
| `build` | `tooling` | `build` | `build` | `build` |
| `run` | `tooling` | `run` | `run` | `run` |
| `debug_tool` | `tooling` | `debug tool` | `debug tool, debug_tool, debugtool, debug` | `debug` |
| `test_case` | `tooling` | `test case` | `test case, test_case, testcase` | `test` |

## Example

```text
#nativelang: swahili
#target: cpp
kazi salimia(jina):
    chapisha("Habari " + jina)

ikiwa kweli:
    salimia("dunia")
```
