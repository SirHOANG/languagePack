# Tagalog -> Go

Sumulat ng code gamit ang mga salitang Tagalog at i-transpile ito sa Python, JavaScript, Java, at iba pang totoong wika ng programming.

Real source file extension: `.go`

| Concept | Category | Native term | Aliases | Go output |
| --- | --- | --- | --- | --- |
| `switch` | `control_flow` | `switch` | `switch` | `switch` |
| `case` | `control_flow` | `case` | `case` | `case` |
| `default` | `control_flow` | `default` | `default` | `default` |
| `interface` | `declaration` | `interface` | `interface` | `interface` |
| `enum` | `declaration` | `enum` | `enum` | `enum` |
| `constructor` | `declaration` | `constructor` | `constructor` | `constructor` |
| `integer` | `types` | `integer` | `integer` | `int` |
| `string_type` | `types` | `string uri` | `string uri, string_uri, stringuri, string, string_type` | `string` |
| `boolean` | `types` | `boolean` | `boolean` | `bool` |
| `array_type` | `types` | `array uri` | `array uri, array_uri, arrayuri, array, array_type` | `[]` |
| `dictionary` | `types` | `dictionary` | `dictionary` | `map` |
| `open_file` | `files` | `buksan file` | `buksan file, buksan_file, buksanfile, open file, open_file` | `os.Open` |
| `read_file` | `files` | `basahin file` | `basahin file, basahin_file, basahinfile, read file, read_file` | `os.ReadFile` |
| `write_file` | `files` | `isulat file` | `isulat file, isulat_file, isulatfile, write file, write_file` | `os.WriteFile` |
| `directory` | `files` | `directory` | `directory` | `directory` |
| `path_type` | `files` | `path uri` | `path uri, path_uri, pathuri, path, path_type` | `path` |
| `request` | `networking` | `request` | `request` | `request` |
| `response` | `networking` | `response` | `response` | `response` |
| `http_get` | `networking` | `http get` | `http get, http_get, httpget` | `GET` |
| `http_post` | `networking` | `http post` | `http post, http_post, httppost` | `POST` |
| `header` | `networking` | `header` | `header` | `header` |
| `status_code` | `networking` | `status code` | `status code, status_code, statuscode` | `status` |
| `async` | `concurrency` | `async` | `async` | `async` |
| `await_result` | `concurrency` | `await result` | `await result, await_result, awaitresult, await` | `await` |
| `thread` | `concurrency` | `thread` | `thread` | `goroutine` |
| `mutex` | `concurrency` | `mutex` | `mutex` | `sync.Mutex` |
| `exception` | `errors` | `exception` | `exception` | `error` |
| `warning_message` | `errors` | `babala message` | `babala message, babala_message, babalamessage, warning message, warning_message` | `warning` |
| `syntax_error` | `errors` | `syntax kamalian` | `syntax kamalian, syntax_kamalian, syntaxkamalian, syntax error, syntax_error` | `syntax error` |
| `inheritance` | `oop` | `inheritance` | `inheritance` | `inheritance` |
| `polymorphism` | `oop` | `polymorphism` | `polymorphism` | `polymorphism` |
| `lambda_expression` | `functional` | `lambda expression` | `lambda expression, lambda_expression, lambdaexpression` | `lambda` |
| `recursion` | `functional` | `recursion` | `recursion` | `recursion` |
| `database` | `database` | `database` | `database` | `database` |
| `query` | `database` | `query` | `query` | `query` |
| `select` | `database` | `select` | `select` | `SELECT` |
| `insert` | `database` | `insert` | `insert` | `INSERT` |
| `transaction` | `database` | `transaction` | `transaction` | `transaction` |
| `compile` | `tooling` | `compile` | `compile` | `go build` |
| `build` | `tooling` | `build` | `build` | `go build` |
| `run` | `tooling` | `run` | `run` | `go run` |
| `debug_tool` | `tooling` | `debug tool` | `debug tool, debug_tool, debugtool, debug` | `debug` |
| `test_case` | `tooling` | `test case` | `test case, test_case, testcase` | `go test` |

## Example

```text
#nativelang: tagalog
#target: go
gawain bumati(pangalan):
    iprint("Kamusta " + pangalan)

kung totoo:
    bumati("mundo")
```
