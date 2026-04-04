# Tagalog -> Bash

Sumulat ng code gamit ang mga salitang Tagalog at i-transpile ito sa Python, JavaScript, Java, at iba pang totoong wika ng programming.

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
| `string_type` | `types` | `string uri` | `string uri, string_uri, stringuri, string, string_type` | `string` |
| `boolean` | `types` | `boolean` | `boolean` | `bool` |
| `array_type` | `types` | `array uri` | `array uri, array_uri, arrayuri, array, array_type` | `array` |
| `dictionary` | `types` | `dictionary` | `dictionary` | `dictionary` |
| `open_file` | `files` | `buksan file` | `buksan file, buksan_file, buksanfile, open file, open_file` | `exec` |
| `read_file` | `files` | `basahin file` | `basahin file, basahin_file, basahinfile, read file, read_file` | `cat` |
| `write_file` | `files` | `isulat file` | `isulat file, isulat_file, isulatfile, write file, write_file` | `printf` |
| `directory` | `files` | `directory` | `directory` | `ls` |
| `path_type` | `files` | `path uri` | `path uri, path_uri, pathuri, path, path_type` | `$PATH` |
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
| `warning_message` | `errors` | `babala message` | `babala message, babala_message, babalamessage, warning message, warning_message` | `echo warning` |
| `syntax_error` | `errors` | `syntax kamalian` | `syntax kamalian, syntax_kamalian, syntaxkamalian, syntax error, syntax_error` | `parse error` |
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
#nativelang: tagalog
#target: bash
gawain bumati(pangalan):
    iprint("Kamusta " + pangalan)

kung totoo:
    bumati("mundo")
```
