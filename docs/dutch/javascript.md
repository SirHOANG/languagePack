# Nederlands -> JavaScript

Schrijf code met Nederlandse sleutelwoorden en transpileer die naar Python, JavaScript, Java en andere echte talen.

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
| `string_type` | `types` | `string type` | `string type, string_type, stringtype, string` | `string` |
| `boolean` | `types` | `boolean` | `boolean` | `boolean` |
| `array_type` | `types` | `array type` | `array type, array_type, arraytype, array` | `Array` |
| `dictionary` | `types` | `dictionary` | `dictionary` | `Object` |
| `open_file` | `files` | `open bestand` | `open bestand, open_bestand, openbestand, open file, open_file` | `fs.openSync` |
| `read_file` | `files` | `lees bestand` | `lees bestand, lees_bestand, leesbestand, read file, read_file` | `fs.readFileSync` |
| `write_file` | `files` | `schrijf bestand` | `schrijf bestand, schrijf_bestand, schrijfbestand, write file, write_file` | `fs.writeFileSync` |
| `directory` | `files` | `directory` | `directory` | `fs.readdirSync` |
| `path_type` | `files` | `path type` | `path type, path_type, pathtype, path` | `path` |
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
| `warning_message` | `errors` | `waarschuwing message` | `waarschuwing message, waarschuwing_message, waarschuwingmessage, warning message, warning_message` | `console.warn` |
| `syntax_error` | `errors` | `syntax fout` | `syntax fout, syntax_fout, syntaxfout, syntax error, syntax_error` | `SyntaxError` |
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
#nativelang: dutch
#target: javascript
functie begroet(naam):
    afdrukken("Hallo " + naam)

als waar:
    begroet("wereld")
```
