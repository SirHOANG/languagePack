# Deutsch -> Java

Schreiben Sie Code mit deutschen SchlÃ¼sselwÃ¶rtern und wandeln Sie ihn in Python, JavaScript, Java und andere echte Sprachen um.

Real source file extension: `.java`

| Concept | Category | Native term | Aliases | Java output |
| --- | --- | --- | --- | --- |
| `switch` | `control_flow` | `umschalten` | `umschalten, switch` | `switch` |
| `case` | `control_flow` | `fall` | `fall, case` | `case` |
| `default` | `control_flow` | `standard` | `standard, default` | `default` |
| `interface` | `declaration` | `schnittstelle` | `schnittstelle, interface` | `interface` |
| `enum` | `declaration` | `aufzaehlung` | `aufzaehlung, enum` | `enum` |
| `constructor` | `declaration` | `konstruktor` | `konstruktor, constructor` | `constructor` |
| `integer` | `types` | `ganzzahl` | `ganzzahl, integer` | `int` |
| `string_type` | `types` | `zeichenkette typ` | `zeichenkette typ, zeichenkette_typ, zeichenkettetyp, string, string_type` | `String` |
| `boolean` | `types` | `boolesch` | `boolesch, boolean` | `boolean` |
| `array_type` | `types` | `feld typ` | `feld typ, feld_typ, feldtyp, array, array_type` | `[]` |
| `dictionary` | `types` | `woerterbuch` | `woerterbuch, dictionary` | `Map` |
| `open_file` | `files` | `oeffnen datei` | `oeffnen datei, oeffnen_datei, oeffnendatei, open file, open_file` | `Files.newBufferedReader` |
| `read_file` | `files` | `lesen datei` | `lesen datei, lesen_datei, lesendatei, read file, read_file` | `Files.readString` |
| `write_file` | `files` | `schreiben datei` | `schreiben datei, schreiben_datei, schreibendatei, write file, write_file` | `Files.writeString` |
| `directory` | `files` | `verzeichnis` | `verzeichnis, directory` | `Files.list` |
| `path_type` | `files` | `pfad typ` | `pfad typ, pfad_typ, pfadtyp, path, path_type` | `Path` |
| `request` | `networking` | `anfrage` | `anfrage, request` | `HttpRequest` |
| `response` | `networking` | `antwort` | `antwort, response` | `HttpResponse` |
| `http_get` | `networking` | `http holen` | `http holen, http_holen, httpholen, http get, http_get` | `HttpClient.GET` |
| `http_post` | `networking` | `http senden` | `http senden, http_senden, httpsenden, http post, http_post` | `HttpClient.POST` |
| `header` | `networking` | `kopf` | `kopf, header` | `header` |
| `status_code` | `networking` | `status code` | `status code, status_code, statuscode` | `statusCode` |
| `async` | `concurrency` | `asynchron` | `asynchron, async` | `async` |
| `await_result` | `concurrency` | `warten ergebnis` | `warten ergebnis, warten_ergebnis, wartenergebnis, await, await_result` | `await` |
| `thread` | `concurrency` | `thread` | `thread` | `Thread` |
| `mutex` | `concurrency` | `mutex` | `mutex` | `Lock` |
| `exception` | `errors` | `ausnahme` | `ausnahme, exception` | `Exception` |
| `warning_message` | `errors` | `warnung nachricht` | `warnung nachricht, warnung_nachricht, warnungnachricht, warning message, warning_message` | `Logger.warn` |
| `syntax_error` | `errors` | `syntax fehler` | `syntax fehler, syntax_fehler, syntaxfehler, syntax error, syntax_error` | `syntax error` |
| `inheritance` | `oop` | `vererbung` | `vererbung, inheritance` | `extends` |
| `polymorphism` | `oop` | `polymorphie` | `polymorphie, polymorphism` | `polymorphism` |
| `lambda_expression` | `functional` | `lambda ausdruck` | `lambda ausdruck, lambda_ausdruck, lambdaausdruck, lambda expression, lambda_expression` | `() ->` |
| `recursion` | `functional` | `rekursion` | `rekursion, recursion` | `recursion` |
| `database` | `database` | `datenbank` | `datenbank, database` | `DataSource` |
| `query` | `database` | `abfrage` | `abfrage, query` | `executeQuery` |
| `select` | `database` | `auswaehlen` | `auswaehlen, select` | `SELECT` |
| `insert` | `database` | `einfuegen` | `einfuegen, insert` | `INSERT` |
| `transaction` | `database` | `transaktion` | `transaktion, transaction` | `transaction` |
| `compile` | `tooling` | `kompilieren` | `kompilieren, compile` | `javac` |
| `build` | `tooling` | `bauen` | `bauen, build` | `gradle build` |
| `run` | `tooling` | `ausfuehren` | `ausfuehren, run` | `java` |
| `debug_tool` | `tooling` | `debuggen werkzeug` | `debuggen werkzeug, debuggen_werkzeug, debuggenwerkzeug, debug, debug_tool` | `jdb` |
| `test_case` | `tooling` | `test fall` | `test fall, test_fall, testfall, test case, test_case` | `JUnit` |

## Example

```text
#nativelang: german
#target: java
funktion gruessen(name):
    ausgeben("Hallo " + name)

wenn wahr:
    gruessen("Welt")
```
