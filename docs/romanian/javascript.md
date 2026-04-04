# RomÃ¢nÄƒ -> JavaScript

Scrie cod cu cuvinte-cheie Ã®n romÃ¢nÄƒ È™i transpileazÄƒ-l cÄƒtre Python, JavaScript, Java È™i alte limbaje reale.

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
| `string_type` | `types` | `string tip` | `string tip, string_tip, stringtip, string, string_type` | `string` |
| `boolean` | `types` | `boolean` | `boolean` | `boolean` |
| `array_type` | `types` | `array tip` | `array tip, array_tip, arraytip, array, array_type` | `Array` |
| `dictionary` | `types` | `dictionary` | `dictionary` | `Object` |
| `open_file` | `files` | `deschide fisier` | `deschide fisier, deschide_fisier, deschidefisier, open file, open_file` | `fs.openSync` |
| `read_file` | `files` | `citeste fisier` | `citeste fisier, citeste_fisier, citestefisier, read file, read_file` | `fs.readFileSync` |
| `write_file` | `files` | `scrie fisier` | `scrie fisier, scrie_fisier, scriefisier, write file, write_file` | `fs.writeFileSync` |
| `directory` | `files` | `directory` | `directory` | `fs.readdirSync` |
| `path_type` | `files` | `path tip` | `path tip, path_tip, pathtip, path, path_type` | `path` |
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
| `warning_message` | `errors` | `avertisment message` | `avertisment message, avertisment_message, avertismentmessage, warning message, warning_message` | `console.warn` |
| `syntax_error` | `errors` | `syntax eroare` | `syntax eroare, syntax_eroare, syntaxeroare, syntax error, syntax_error` | `SyntaxError` |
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
#nativelang: romanian
#target: javascript
functie saluta(nume):
    afiseaza("Salut " + nume)

daca adevarat:
    saluta("lume")
```
