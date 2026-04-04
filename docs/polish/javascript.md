# Polski -> JavaScript

Pisz kod z polskimi sÅ‚owami kluczowymi i transpile'uj go do Python, JavaScript, Java oraz innych prawdziwych jÄ™zykÃ³w.

Real source file extension: `.js`

| Concept | Category | Native term | Aliases | JavaScript output |
| --- | --- | --- | --- | --- |
| `switch` | `control_flow` | `switch` | `switch` | `switch` |
| `case` | `control_flow` | `case` | `case` | `case` |
| `default` | `control_flow` | `default` | `default` | `default` |
| `interface` | `declaration` | `interface` | `interface` | `interface` |
| `enum` | `declaration` | `enum` | `enum` | `enum` |
| `constructor` | `declaration` | `constructor` | `constructor` | `constructor` |
| `integer` | `types` | `integer` | `integer` | `number` |
| `string_type` | `types` | `string typ` | `string typ, string_typ, stringtyp, string, string_type` | `string` |
| `boolean` | `types` | `boolean` | `boolean` | `boolean` |
| `array_type` | `types` | `array typ` | `array typ, array_typ, arraytyp, array, array_type` | `Array` |
| `dictionary` | `types` | `dictionary` | `dictionary` | `Object` |
| `open_file` | `files` | `otworz plik` | `otworz plik, otworz_plik, otworzplik, open file, open_file` | `fs.openSync` |
| `read_file` | `files` | `czytaj plik` | `czytaj plik, czytaj_plik, czytajplik, read file, read_file` | `fs.readFileSync` |
| `write_file` | `files` | `pisz plik` | `pisz plik, pisz_plik, piszplik, write file, write_file` | `fs.writeFileSync` |
| `directory` | `files` | `directory` | `directory` | `fs.readdirSync` |
| `path_type` | `files` | `path typ` | `path typ, path_typ, pathtyp, path, path_type` | `path` |
| `request` | `networking` | `request` | `request` | `Request` |
| `response` | `networking` | `response` | `response` | `Response` |
| `http_get` | `networking` | `http get` | `http get, http_get, httpget` | `fetch` |
| `http_post` | `networking` | `http post` | `http post, http_post, httppost` | `fetch` |
| `header` | `networking` | `header` | `header` | `header` |
| `status_code` | `networking` | `status code` | `status code, status_code, statuscode` | `status` |
| `async` | `concurrency` | `async` | `async` | `async` |
| `await_result` | `concurrency` | `await result` | `await result, await_result, awaitresult, await` | `await` |
| `thread` | `concurrency` | `thread` | `thread` | `Worker` |
| `mutex` | `concurrency` | `mutex` | `mutex` | `Mutex` |
| `exception` | `errors` | `exception` | `exception` | `Error` |
| `warning_message` | `errors` | `ostrzezenie message` | `ostrzezenie message, ostrzezenie_message, ostrzezeniemessage, warning message, warning_message` | `console.warn` |
| `syntax_error` | `errors` | `syntax blad` | `syntax blad, syntax_blad, syntaxblad, syntax error, syntax_error` | `SyntaxError` |
| `inheritance` | `oop` | `inheritance` | `inheritance` | `extends` |
| `polymorphism` | `oop` | `polymorphism` | `polymorphism` | `polymorphism` |
| `lambda_expression` | `functional` | `lambda expression` | `lambda expression, lambda_expression, lambdaexpression` | `() =>` |
| `recursion` | `functional` | `recursion` | `recursion` | `recursion` |
| `database` | `database` | `database` | `database` | `db` |
| `query` | `database` | `query` | `query` | `query` |
| `select` | `database` | `select` | `select` | `SELECT` |
| `insert` | `database` | `insert` | `insert` | `INSERT` |
| `transaction` | `database` | `transaction` | `transaction` | `transaction` |
| `compile` | `tooling` | `compile` | `compile` | `npm run build` |
| `build` | `tooling` | `build` | `build` | `npm run build` |
| `run` | `tooling` | `run` | `run` | `node` |
| `debug_tool` | `tooling` | `debug tool` | `debug tool, debug_tool, debugtool, debug` | `debugger` |
| `test_case` | `tooling` | `test case` | `test case, test_case, testcase` | `vitest` |

## Example

```text
#nativelang: polish
#target: javascript
funkcja przywitaj(imiÄ™):
    drukuj("Witaj " + imiÄ™)

jezeli prawda:
    przywitaj("Å›wiecie")
```
