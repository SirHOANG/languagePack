# RomÃ¢nÄƒ -> Python

Scrie cod cu cuvinte-cheie Ã®n romÃ¢nÄƒ È™i transpileazÄƒ-l cÄƒtre Python, JavaScript, Java È™i alte limbaje reale.

Real source file extension: `.py`

| Concept | Category | Native term | Aliases | Python output |
| --- | --- | --- | --- | --- |
| `switch` | `control_flow` | `switch` | `switch` | `match` |
| `case` | `control_flow` | `case` | `case` | `case` |
| `default` | `control_flow` | `default` | `default` | `default` |
| `interface` | `declaration` | `interface` | `interface` | `interface` |
| `enum` | `declaration` | `enum` | `enum` | `enum` |
| `constructor` | `declaration` | `constructor` | `constructor` | `__init__` |
| `integer` | `types` | `integer` | `integer` | `int` |
| `string_type` | `types` | `string tip` | `string tip, string_tip, stringtip, string, string_type` | `str` |
| `boolean` | `types` | `boolean` | `boolean` | `bool` |
| `array_type` | `types` | `array tip` | `array tip, array_tip, arraytip, array, array_type` | `list` |
| `dictionary` | `types` | `dictionary` | `dictionary` | `dict` |
| `open_file` | `files` | `deschide fisier` | `deschide fisier, deschide_fisier, deschidefisier, open file, open_file` | `open` |
| `read_file` | `files` | `citeste fisier` | `citeste fisier, citeste_fisier, citestefisier, read file, read_file` | `read` |
| `write_file` | `files` | `scrie fisier` | `scrie fisier, scrie_fisier, scriefisier, write file, write_file` | `write` |
| `directory` | `files` | `directory` | `directory` | `pathlib.Path` |
| `path_type` | `files` | `path tip` | `path tip, path_tip, pathtip, path, path_type` | `pathlib.Path` |
| `request` | `networking` | `request` | `request` | `requests.Request` |
| `response` | `networking` | `response` | `response` | `requests.Response` |
| `http_get` | `networking` | `http get` | `http get, http_get, httpget` | `requests.get` |
| `http_post` | `networking` | `http post` | `http post, http_post, httppost` | `requests.post` |
| `header` | `networking` | `header` | `header` | `header` |
| `status_code` | `networking` | `status code` | `status code, status_code, statuscode` | `status_code` |
| `async` | `concurrency` | `async` | `async` | `async` |
| `await_result` | `concurrency` | `await result` | `await result, await_result, awaitresult, await` | `await` |
| `thread` | `concurrency` | `thread` | `thread` | `threading.Thread` |
| `mutex` | `concurrency` | `mutex` | `mutex` | `threading.Lock` |
| `exception` | `errors` | `exception` | `exception` | `Exception` |
| `warning_message` | `errors` | `avertisment message` | `avertisment message, avertisment_message, avertismentmessage, warning message, warning_message` | `warnings.warn` |
| `syntax_error` | `errors` | `syntax eroare` | `syntax eroare, syntax_eroare, syntaxeroare, syntax error, syntax_error` | `SyntaxError` |
| `inheritance` | `oop` | `inheritance` | `inheritance` | `class Child(Base)` |
| `polymorphism` | `oop` | `polymorphism` | `polymorphism` | `polymorphism` |
| `lambda_expression` | `functional` | `lambda expression` | `lambda expression, lambda_expression, lambdaexpression` | `lambda` |
| `recursion` | `functional` | `recursion` | `recursion` | `recursion` |
| `database` | `database` | `database` | `database` | `sqlite3` |
| `query` | `database` | `query` | `query` | `execute` |
| `select` | `database` | `select` | `select` | `SELECT` |
| `insert` | `database` | `insert` | `insert` | `INSERT` |
| `transaction` | `database` | `transaction` | `transaction` | `commit/rollback` |
| `compile` | `tooling` | `compile` | `compile` | `python -m py_compile` |
| `build` | `tooling` | `build` | `build` | `python -m build` |
| `run` | `tooling` | `run` | `run` | `python` |
| `debug_tool` | `tooling` | `debug tool` | `debug tool, debug_tool, debugtool, debug` | `pdb` |
| `test_case` | `tooling` | `test case` | `test case, test_case, testcase` | `pytest` |

## Example

```text
#nativelang: romanian
#target: python
functie saluta(nume):
    afiseaza("Salut " + nume)

daca adevarat:
    saluta("lume")
```
