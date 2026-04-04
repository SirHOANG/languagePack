# Deutsch -> Python

Schreiben Sie Code mit deutschen SchlÃ¼sselwÃ¶rtern und wandeln Sie ihn in Python, JavaScript, Java und andere echte Sprachen um.

Real source file extension: `.py`

| Concept | Category | Native term | Aliases | Python output |
| --- | --- | --- | --- | --- |
| `switch` | `control_flow` | `umschalten` | `umschalten, switch` | `match` |
| `case` | `control_flow` | `fall` | `fall, case` | `case` |
| `default` | `control_flow` | `standard` | `standard, default` | `default` |
| `interface` | `declaration` | `schnittstelle` | `schnittstelle, interface` | `interface` |
| `enum` | `declaration` | `aufzaehlung` | `aufzaehlung, enum` | `enum` |
| `constructor` | `declaration` | `konstruktor` | `konstruktor, constructor` | `__init__` |
| `integer` | `types` | `ganzzahl` | `ganzzahl, integer` | `int` |
| `string_type` | `types` | `zeichenkette typ` | `zeichenkette typ, zeichenkette_typ, zeichenkettetyp, string, string_type` | `str` |
| `boolean` | `types` | `boolesch` | `boolesch, boolean` | `bool` |
| `array_type` | `types` | `feld typ` | `feld typ, feld_typ, feldtyp, array, array_type` | `list` |
| `dictionary` | `types` | `woerterbuch` | `woerterbuch, dictionary` | `dict` |
| `open_file` | `files` | `oeffnen datei` | `oeffnen datei, oeffnen_datei, oeffnendatei, open file, open_file` | `open` |
| `read_file` | `files` | `lesen datei` | `lesen datei, lesen_datei, lesendatei, read file, read_file` | `read` |
| `write_file` | `files` | `schreiben datei` | `schreiben datei, schreiben_datei, schreibendatei, write file, write_file` | `write` |
| `directory` | `files` | `verzeichnis` | `verzeichnis, directory` | `pathlib.Path` |
| `path_type` | `files` | `pfad typ` | `pfad typ, pfad_typ, pfadtyp, path, path_type` | `pathlib.Path` |
| `request` | `networking` | `anfrage` | `anfrage, request` | `requests.Request` |
| `response` | `networking` | `antwort` | `antwort, response` | `requests.Response` |
| `http_get` | `networking` | `http holen` | `http holen, http_holen, httpholen, http get, http_get` | `requests.get` |
| `http_post` | `networking` | `http senden` | `http senden, http_senden, httpsenden, http post, http_post` | `requests.post` |
| `header` | `networking` | `kopf` | `kopf, header` | `header` |
| `status_code` | `networking` | `status code` | `status code, status_code, statuscode` | `status_code` |
| `async` | `concurrency` | `asynchron` | `asynchron, async` | `async` |
| `await_result` | `concurrency` | `warten ergebnis` | `warten ergebnis, warten_ergebnis, wartenergebnis, await, await_result` | `await` |
| `thread` | `concurrency` | `thread` | `thread` | `threading.Thread` |
| `mutex` | `concurrency` | `mutex` | `mutex` | `threading.Lock` |
| `exception` | `errors` | `ausnahme` | `ausnahme, exception` | `Exception` |
| `warning_message` | `errors` | `warnung nachricht` | `warnung nachricht, warnung_nachricht, warnungnachricht, warning message, warning_message` | `warnings.warn` |
| `syntax_error` | `errors` | `syntax fehler` | `syntax fehler, syntax_fehler, syntaxfehler, syntax error, syntax_error` | `SyntaxError` |
| `inheritance` | `oop` | `vererbung` | `vererbung, inheritance` | `class Child(Base)` |
| `polymorphism` | `oop` | `polymorphie` | `polymorphie, polymorphism` | `polymorphism` |
| `lambda_expression` | `functional` | `lambda ausdruck` | `lambda ausdruck, lambda_ausdruck, lambdaausdruck, lambda expression, lambda_expression` | `lambda` |
| `recursion` | `functional` | `rekursion` | `rekursion, recursion` | `recursion` |
| `database` | `database` | `datenbank` | `datenbank, database` | `sqlite3` |
| `query` | `database` | `abfrage` | `abfrage, query` | `execute` |
| `select` | `database` | `auswaehlen` | `auswaehlen, select` | `SELECT` |
| `insert` | `database` | `einfuegen` | `einfuegen, insert` | `INSERT` |
| `transaction` | `database` | `transaktion` | `transaktion, transaction` | `commit/rollback` |
| `compile` | `tooling` | `kompilieren` | `kompilieren, compile` | `python -m py_compile` |
| `build` | `tooling` | `bauen` | `bauen, build` | `python -m build` |
| `run` | `tooling` | `ausfuehren` | `ausfuehren, run` | `python` |
| `debug_tool` | `tooling` | `debuggen werkzeug` | `debuggen werkzeug, debuggen_werkzeug, debuggenwerkzeug, debug, debug_tool` | `pdb` |
| `test_case` | `tooling` | `test fall` | `test fall, test_fall, testfall, test case, test_case` | `pytest` |

## Example

```text
#nativelang: german
#target: python
funktion gruessen(name):
    ausgeben("Hallo " + name)

wenn wahr:
    gruessen("Welt")
```
