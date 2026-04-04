# Nederlands -> Go

Schrijf code met Nederlandse sleutelwoorden en transpileer die naar Python, JavaScript, Java en andere echte talen.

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
| `string_type` | `types` | `string type` | `string type, string_type, stringtype, string` | `string` |
| `boolean` | `types` | `boolean` | `boolean` | `bool` |
| `array_type` | `types` | `array type` | `array type, array_type, arraytype, array` | `[]` |
| `dictionary` | `types` | `dictionary` | `dictionary` | `map` |
| `open_file` | `files` | `open bestand` | `open bestand, open_bestand, openbestand, open file, open_file` | `os.Open` |
| `read_file` | `files` | `lees bestand` | `lees bestand, lees_bestand, leesbestand, read file, read_file` | `os.ReadFile` |
| `write_file` | `files` | `schrijf bestand` | `schrijf bestand, schrijf_bestand, schrijfbestand, write file, write_file` | `os.WriteFile` |
| `directory` | `files` | `directory` | `directory` | `directory` |
| `path_type` | `files` | `path type` | `path type, path_type, pathtype, path` | `path` |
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
| `warning_message` | `errors` | `waarschuwing message` | `waarschuwing message, waarschuwing_message, waarschuwingmessage, warning message, warning_message` | `warning` |
| `syntax_error` | `errors` | `syntax fout` | `syntax fout, syntax_fout, syntaxfout, syntax error, syntax_error` | `syntax error` |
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
#nativelang: dutch
#target: go
functie begroet(naam):
    afdrukken("Hallo " + naam)

als waar:
    begroet("wereld")
```
