# Bahasa Indonesia -> Java

Tulis kode dengan kata kunci Bahasa Indonesia lalu transpile ke Python, JavaScript, Java, dan bahasa nyata lainnya.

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
| `string_type` | `types` | `string tipe` | `string tipe, string_tipe, stringtipe, string, string_type` | `String` |
| `boolean` | `types` | `boolean` | `boolean` | `boolean` |
| `array_type` | `types` | `array tipe` | `array tipe, array_tipe, arraytipe, array, array_type` | `[]` |
| `dictionary` | `types` | `dictionary` | `dictionary` | `Map` |
| `open_file` | `files` | `buka berkas` | `buka berkas, buka_berkas, bukaberkas, open file, open_file` | `Files.newBufferedReader` |
| `read_file` | `files` | `baca berkas` | `baca berkas, baca_berkas, bacaberkas, read file, read_file` | `Files.readString` |
| `write_file` | `files` | `tulis berkas` | `tulis berkas, tulis_berkas, tulisberkas, write file, write_file` | `Files.writeString` |
| `directory` | `files` | `directory` | `directory` | `Files.list` |
| `path_type` | `files` | `path tipe` | `path tipe, path_tipe, pathtipe, path, path_type` | `Path` |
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
| `warning_message` | `errors` | `peringatan message` | `peringatan message, peringatan_message, peringatanmessage, warning message, warning_message` | `Logger.warn` |
| `syntax_error` | `errors` | `syntax galat` | `syntax galat, syntax_galat, syntaxgalat, syntax error, syntax_error` | `syntax error` |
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
#nativelang: indonesian
#target: java
fungsi sapa(nama):
    cetak("Halo " + nama)

jika benar:
    sapa("dunia")
```
