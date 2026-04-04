# Kiswahili -> JavaScript

Andika msimbo kwa maneno ya Kiswahili kisha ubadilishe kwenda Python, JavaScript, Java na lugha nyingine halisi.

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
| `string_type` | `types` | `string aina` | `string aina, string_aina, stringaina, string, string_type` | `string` |
| `boolean` | `types` | `boolean` | `boolean` | `boolean` |
| `array_type` | `types` | `array aina` | `array aina, array_aina, arrayaina, array, array_type` | `Array` |
| `dictionary` | `types` | `dictionary` | `dictionary` | `Object` |
| `open_file` | `files` | `fungua faili` | `fungua faili, fungua_faili, funguafaili, open file, open_file` | `fs.openSync` |
| `read_file` | `files` | `soma faili` | `soma faili, soma_faili, somafaili, read file, read_file` | `fs.readFileSync` |
| `write_file` | `files` | `andika faili` | `andika faili, andika_faili, andikafaili, write file, write_file` | `fs.writeFileSync` |
| `directory` | `files` | `directory` | `directory` | `fs.readdirSync` |
| `path_type` | `files` | `path aina` | `path aina, path_aina, pathaina, path, path_type` | `path` |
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
| `warning_message` | `errors` | `onyo message` | `onyo message, onyo_message, onyomessage, warning message, warning_message` | `console.warn` |
| `syntax_error` | `errors` | `syntax kosa` | `syntax kosa, syntax_kosa, syntaxkosa, syntax error, syntax_error` | `SyntaxError` |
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
#nativelang: swahili
#target: javascript
kazi salimia(jina):
    chapisha("Habari " + jina)

ikiwa kweli:
    salimia("dunia")
```
