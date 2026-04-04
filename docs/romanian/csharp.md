# RomÃ¢nÄƒ -> C#

Scrie cod cu cuvinte-cheie Ã®n romÃ¢nÄƒ È™i transpileazÄƒ-l cÄƒtre Python, JavaScript, Java È™i alte limbaje reale.

Real source file extension: `.cs`

| Concept | Category | Native term | Aliases | C# output |
| --- | --- | --- | --- | --- |
| `switch` | `control_flow` | `switch` | `switch` | `switch` |
| `case` | `control_flow` | `case` | `case` | `case` |
| `default` | `control_flow` | `default` | `default` | `default` |
| `interface` | `declaration` | `interface` | `interface` | `interface` |
| `enum` | `declaration` | `enum` | `enum` | `enum` |
| `constructor` | `declaration` | `constructor` | `constructor` | `constructor` |
| `integer` | `types` | `integer` | `integer` | `int` |
| `string_type` | `types` | `string tip` | `string tip, string_tip, stringtip, string, string_type` | `string` |
| `boolean` | `types` | `boolean` | `boolean` | `bool` |
| `array_type` | `types` | `array tip` | `array tip, array_tip, arraytip, array, array_type` | `[]` |
| `dictionary` | `types` | `dictionary` | `dictionary` | `Dictionary` |
| `open_file` | `files` | `deschide fisier` | `deschide fisier, deschide_fisier, deschidefisier, open file, open_file` | `File.Open` |
| `read_file` | `files` | `citeste fisier` | `citeste fisier, citeste_fisier, citestefisier, read file, read_file` | `File.ReadAllText` |
| `write_file` | `files` | `scrie fisier` | `scrie fisier, scrie_fisier, scriefisier, write file, write_file` | `File.WriteAllText` |
| `directory` | `files` | `directory` | `directory` | `directory` |
| `path_type` | `files` | `path tip` | `path tip, path_tip, pathtip, path, path_type` | `Path` |
| `request` | `networking` | `request` | `request` | `request` |
| `response` | `networking` | `response` | `response` | `response` |
| `http_get` | `networking` | `http get` | `http get, http_get, httpget` | `GET` |
| `http_post` | `networking` | `http post` | `http post, http_post, httppost` | `POST` |
| `header` | `networking` | `header` | `header` | `header` |
| `status_code` | `networking` | `status code` | `status code, status_code, statuscode` | `status` |
| `async` | `concurrency` | `async` | `async` | `async` |
| `await_result` | `concurrency` | `await result` | `await result, await_result, awaitresult, await` | `await` |
| `thread` | `concurrency` | `thread` | `thread` | `Thread` |
| `mutex` | `concurrency` | `mutex` | `mutex` | `Mutex` |
| `exception` | `errors` | `exception` | `exception` | `Exception` |
| `warning_message` | `errors` | `avertisment message` | `avertisment message, avertisment_message, avertismentmessage, warning message, warning_message` | `warning` |
| `syntax_error` | `errors` | `syntax eroare` | `syntax eroare, syntax_eroare, syntaxeroare, syntax error, syntax_error` | `syntax error` |
| `inheritance` | `oop` | `inheritance` | `inheritance` | `:` |
| `polymorphism` | `oop` | `polymorphism` | `polymorphism` | `polymorphism` |
| `lambda_expression` | `functional` | `lambda expression` | `lambda expression, lambda_expression, lambdaexpression` | `() =>` |
| `recursion` | `functional` | `recursion` | `recursion` | `recursion` |
| `database` | `database` | `database` | `database` | `database` |
| `query` | `database` | `query` | `query` | `ExecuteReader` |
| `select` | `database` | `select` | `select` | `SELECT` |
| `insert` | `database` | `insert` | `insert` | `INSERT` |
| `transaction` | `database` | `transaction` | `transaction` | `DbTransaction` |
| `compile` | `tooling` | `compile` | `compile` | `dotnet build` |
| `build` | `tooling` | `build` | `build` | `dotnet build` |
| `run` | `tooling` | `run` | `run` | `dotnet run` |
| `debug_tool` | `tooling` | `debug tool` | `debug tool, debug_tool, debugtool, debug` | `Debugger` |
| `test_case` | `tooling` | `test case` | `test case, test_case, testcase` | `xUnit` |

## Example

```text
#nativelang: romanian
#target: csharp
functie saluta(nume):
    afiseaza("Salut " + nume)

daca adevarat:
    saluta("lume")
```
