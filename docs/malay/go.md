# Bahasa Melayu -> Go

Tulis kod dengan kata kunci Bahasa Melayu dan transpile ke Python, JavaScript, Java serta bahasa sebenar yang lain.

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
| `string_type` | `types` | `string jenis` | `string jenis, string_jenis, stringjenis, string, string_type` | `string` |
| `boolean` | `types` | `boolean` | `boolean` | `bool` |
| `array_type` | `types` | `array jenis` | `array jenis, array_jenis, arrayjenis, array, array_type` | `[]` |
| `dictionary` | `types` | `dictionary` | `dictionary` | `map` |
| `open_file` | `files` | `buka fail` | `buka fail, buka_fail, bukafail, open file, open_file` | `os.Open` |
| `read_file` | `files` | `baca fail` | `baca fail, baca_fail, bacafail, read file, read_file` | `os.ReadFile` |
| `write_file` | `files` | `tulis fail` | `tulis fail, tulis_fail, tulisfail, write file, write_file` | `os.WriteFile` |
| `directory` | `files` | `directory` | `directory` | `directory` |
| `path_type` | `files` | `path jenis` | `path jenis, path_jenis, pathjenis, path, path_type` | `path` |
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
| `warning_message` | `errors` | `amaran message` | `amaran message, amaran_message, amaranmessage, warning message, warning_message` | `warning` |
| `syntax_error` | `errors` | `syntax ralat` | `syntax ralat, syntax_ralat, syntaxralat, syntax error, syntax_error` | `syntax error` |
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
#nativelang: malay
#target: go
fungsi sapa(nama):
    cetak("Halo " + nama)

jika benar:
    sapa("dunia")
```
