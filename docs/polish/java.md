# Polski -> Java

Pisz kod z polskimi sÅ‚owami kluczowymi i transpile'uj go do Python, JavaScript, Java oraz innych prawdziwych jÄ™zykÃ³w.

Real source file extension: `.java`

| Concept | Category | Native term | Aliases | Java output |
| --- | --- | --- | --- | --- |
| `switch` | `control_flow` | `switch` | `switch` | `switch` |
| `case` | `control_flow` | `case` | `case` | `case` |
| `default` | `control_flow` | `default` | `default` | `default` |
| `interface` | `declaration` | `interface` | `interface` | `interface` |
| `enum` | `declaration` | `enum` | `enum` | `enum` |
| `constructor` | `declaration` | `constructor` | `constructor` | `constructor` |
| `integer` | `types` | `integer` | `integer` | `int` |
| `string_type` | `types` | `string typ` | `string typ, string_typ, stringtyp, string, string_type` | `String` |
| `boolean` | `types` | `boolean` | `boolean` | `boolean` |
| `array_type` | `types` | `array typ` | `array typ, array_typ, arraytyp, array, array_type` | `[]` |
| `dictionary` | `types` | `dictionary` | `dictionary` | `Map` |
| `open_file` | `files` | `otworz plik` | `otworz plik, otworz_plik, otworzplik, open file, open_file` | `Files.newBufferedReader` |
| `read_file` | `files` | `czytaj plik` | `czytaj plik, czytaj_plik, czytajplik, read file, read_file` | `Files.readString` |
| `write_file` | `files` | `pisz plik` | `pisz plik, pisz_plik, piszplik, write file, write_file` | `Files.writeString` |
| `directory` | `files` | `directory` | `directory` | `Files.list` |
| `path_type` | `files` | `path typ` | `path typ, path_typ, pathtyp, path, path_type` | `Path` |
| `request` | `networking` | `request` | `request` | `HttpRequest` |
| `response` | `networking` | `response` | `response` | `HttpResponse` |
| `http_get` | `networking` | `http get` | `http get, http_get, httpget` | `HttpClient.GET` |
| `http_post` | `networking` | `http post` | `http post, http_post, httppost` | `HttpClient.POST` |
| `header` | `networking` | `header` | `header` | `header` |
| `status_code` | `networking` | `status code` | `status code, status_code, statuscode` | `statusCode` |
| `async` | `concurrency` | `async` | `async` | `async` |
| `await_result` | `concurrency` | `await result` | `await result, await_result, awaitresult, await` | `await` |
| `thread` | `concurrency` | `thread` | `thread` | `Thread` |
| `mutex` | `concurrency` | `mutex` | `mutex` | `Lock` |
| `exception` | `errors` | `exception` | `exception` | `Exception` |
| `warning_message` | `errors` | `ostrzezenie message` | `ostrzezenie message, ostrzezenie_message, ostrzezeniemessage, warning message, warning_message` | `Logger.warn` |
| `syntax_error` | `errors` | `syntax blad` | `syntax blad, syntax_blad, syntaxblad, syntax error, syntax_error` | `syntax error` |
| `inheritance` | `oop` | `inheritance` | `inheritance` | `extends` |
| `polymorphism` | `oop` | `polymorphism` | `polymorphism` | `polymorphism` |
| `lambda_expression` | `functional` | `lambda expression` | `lambda expression, lambda_expression, lambdaexpression` | `() ->` |
| `recursion` | `functional` | `recursion` | `recursion` | `recursion` |
| `database` | `database` | `database` | `database` | `DataSource` |
| `query` | `database` | `query` | `query` | `executeQuery` |
| `select` | `database` | `select` | `select` | `SELECT` |
| `insert` | `database` | `insert` | `insert` | `INSERT` |
| `transaction` | `database` | `transaction` | `transaction` | `transaction` |
| `compile` | `tooling` | `compile` | `compile` | `javac` |
| `build` | `tooling` | `build` | `build` | `gradle build` |
| `run` | `tooling` | `run` | `run` | `java` |
| `debug_tool` | `tooling` | `debug tool` | `debug tool, debug_tool, debugtool, debug` | `jdb` |
| `test_case` | `tooling` | `test case` | `test case, test_case, testcase` | `JUnit` |

## Example

```text
#nativelang: polish
#target: java
funkcja przywitaj(imiÄ™):
    drukuj("Witaj " + imiÄ™)

jezeli prawda:
    przywitaj("Å›wiecie")
```
