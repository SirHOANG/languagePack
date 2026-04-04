# Nederlands -> Bash

Schrijf code met Nederlandse sleutelwoorden en transpileer die naar Python, JavaScript, Java en andere echte talen.

Real source file extension: `.sh`

| Concept | Category | Native term | Aliases | Bash output |
| --- | --- | --- | --- | --- |
| `switch` | `control_flow` | `switch` | `switch` | `case` |
| `case` | `control_flow` | `case` | `case` | `case` |
| `default` | `control_flow` | `default` | `default` | `default` |
| `interface` | `declaration` | `interface` | `interface` | `interface` |
| `enum` | `declaration` | `enum` | `enum` | `enum` |
| `constructor` | `declaration` | `constructor` | `constructor` | `constructor` |
| `integer` | `types` | `integer` | `integer` | `int` |
| `string_type` | `types` | `string type` | `string type, string_type, stringtype, string` | `string` |
| `boolean` | `types` | `boolean` | `boolean` | `bool` |
| `array_type` | `types` | `array type` | `array type, array_type, arraytype, array` | `array` |
| `dictionary` | `types` | `dictionary` | `dictionary` | `dictionary` |
| `open_file` | `files` | `open bestand` | `open bestand, open_bestand, openbestand, open file, open_file` | `exec` |
| `read_file` | `files` | `lees bestand` | `lees bestand, lees_bestand, leesbestand, read file, read_file` | `cat` |
| `write_file` | `files` | `schrijf bestand` | `schrijf bestand, schrijf_bestand, schrijfbestand, write file, write_file` | `printf` |
| `directory` | `files` | `directory` | `directory` | `ls` |
| `path_type` | `files` | `path type` | `path type, path_type, pathtype, path` | `$PATH` |
| `request` | `networking` | `request` | `request` | `curl request` |
| `response` | `networking` | `response` | `response` | `curl response` |
| `http_get` | `networking` | `http get` | `http get, http_get, httpget` | `curl -X GET` |
| `http_post` | `networking` | `http post` | `http post, http_post, httppost` | `curl -X POST` |
| `header` | `networking` | `header` | `header` | `header` |
| `status_code` | `networking` | `status code` | `status code, status_code, statuscode` | `$?` |
| `async` | `concurrency` | `async` | `async` | `async` |
| `await_result` | `concurrency` | `await result` | `await result, await_result, awaitresult, await` | `await` |
| `thread` | `concurrency` | `thread` | `thread` | `thread` |
| `mutex` | `concurrency` | `mutex` | `mutex` | `mutex` |
| `exception` | `errors` | `exception` | `exception` | `exception` |
| `warning_message` | `errors` | `waarschuwing message` | `waarschuwing message, waarschuwing_message, waarschuwingmessage, warning message, warning_message` | `echo warning` |
| `syntax_error` | `errors` | `syntax fout` | `syntax fout, syntax_fout, syntaxfout, syntax error, syntax_error` | `parse error` |
| `inheritance` | `oop` | `inheritance` | `inheritance` | `inheritance` |
| `polymorphism` | `oop` | `polymorphism` | `polymorphism` | `polymorphism` |
| `lambda_expression` | `functional` | `lambda expression` | `lambda expression, lambda_expression, lambdaexpression` | `lambda` |
| `recursion` | `functional` | `recursion` | `recursion` | `recursion` |
| `database` | `database` | `database` | `database` | `sqlite3` |
| `query` | `database` | `query` | `query` | `sqlite3 query` |
| `select` | `database` | `select` | `select` | `SELECT` |
| `insert` | `database` | `insert` | `insert` | `INSERT` |
| `transaction` | `database` | `transaction` | `transaction` | `transaction` |
| `compile` | `tooling` | `compile` | `compile` | `bash -n` |
| `build` | `tooling` | `build` | `build` | `make` |
| `run` | `tooling` | `run` | `run` | `bash` |
| `debug_tool` | `tooling` | `debug tool` | `debug tool, debug_tool, debugtool, debug` | `set -x` |
| `test_case` | `tooling` | `test case` | `test case, test_case, testcase` | `bats` |

## Example

```text
#nativelang: dutch
#target: bash
functie begroet(naam):
    afdrukken("Hallo " + naam)

als waar:
    begroet("wereld")
```
