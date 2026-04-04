# Polski -> Go

Pisz kod z polskimi sÅ‚owami kluczowymi i transpile'uj go do Python, JavaScript, Java oraz innych prawdziwych jÄ™zykÃ³w.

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
| `string_type` | `types` | `string typ` | `string typ, string_typ, stringtyp, string, string_type` | `string` |
| `boolean` | `types` | `boolean` | `boolean` | `bool` |
| `array_type` | `types` | `array typ` | `array typ, array_typ, arraytyp, array, array_type` | `[]` |
| `dictionary` | `types` | `dictionary` | `dictionary` | `map` |
| `open_file` | `files` | `otworz plik` | `otworz plik, otworz_plik, otworzplik, open file, open_file` | `os.Open` |
| `read_file` | `files` | `czytaj plik` | `czytaj plik, czytaj_plik, czytajplik, read file, read_file` | `os.ReadFile` |
| `write_file` | `files` | `pisz plik` | `pisz plik, pisz_plik, piszplik, write file, write_file` | `os.WriteFile` |
| `directory` | `files` | `directory` | `directory` | `directory` |
| `path_type` | `files` | `path typ` | `path typ, path_typ, pathtyp, path, path_type` | `path` |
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
| `warning_message` | `errors` | `ostrzezenie message` | `ostrzezenie message, ostrzezenie_message, ostrzezeniemessage, warning message, warning_message` | `warning` |
| `syntax_error` | `errors` | `syntax blad` | `syntax blad, syntax_blad, syntaxblad, syntax error, syntax_error` | `syntax error` |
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
#nativelang: polish
#target: go
funkcja przywitaj(imiÄ™):
    drukuj("Witaj " + imiÄ™)

jezeli prawda:
    przywitaj("Å›wiecie")
```
