# Deutsch -> Rust

Schreiben Sie Code mit deutschen SchlÃ¼sselwÃ¶rtern und wandeln Sie ihn in Python, JavaScript, Java und andere echte Sprachen um.

Real source file extension: `.rs`

| Concept | Category | Native term | Aliases | Rust output |
| --- | --- | --- | --- | --- |
| `switch` | `control_flow` | `umschalten` | `umschalten, switch` | `match` |
| `case` | `control_flow` | `fall` | `fall, case` | `case` |
| `default` | `control_flow` | `standard` | `standard, default` | `default` |
| `interface` | `declaration` | `schnittstelle` | `schnittstelle, interface` | `trait` |
| `enum` | `declaration` | `aufzaehlung` | `aufzaehlung, enum` | `enum` |
| `constructor` | `declaration` | `konstruktor` | `konstruktor, constructor` | `constructor` |
| `integer` | `types` | `ganzzahl` | `ganzzahl, integer` | `i32` |
| `string_type` | `types` | `zeichenkette typ` | `zeichenkette typ, zeichenkette_typ, zeichenkettetyp, string, string_type` | `String` |
| `boolean` | `types` | `boolesch` | `boolesch, boolean` | `bool` |
| `array_type` | `types` | `feld typ` | `feld typ, feld_typ, feldtyp, array, array_type` | `Vec` |
| `dictionary` | `types` | `woerterbuch` | `woerterbuch, dictionary` | `HashMap` |
| `open_file` | `files` | `oeffnen datei` | `oeffnen datei, oeffnen_datei, oeffnendatei, open file, open_file` | `File::open` |
| `read_file` | `files` | `lesen datei` | `lesen datei, lesen_datei, lesendatei, read file, read_file` | `read_to_string` |
| `write_file` | `files` | `schreiben datei` | `schreiben datei, schreiben_datei, schreibendatei, write file, write_file` | `write_all` |
| `directory` | `files` | `verzeichnis` | `verzeichnis, directory` | `directory` |
| `path_type` | `files` | `pfad typ` | `pfad typ, pfad_typ, pfadtyp, path, path_type` | `path` |
| `request` | `networking` | `anfrage` | `anfrage, request` | `request` |
| `response` | `networking` | `antwort` | `antwort, response` | `response` |
| `http_get` | `networking` | `http holen` | `http holen, http_holen, httpholen, http get, http_get` | `GET` |
| `http_post` | `networking` | `http senden` | `http senden, http_senden, httpsenden, http post, http_post` | `POST` |
| `header` | `networking` | `kopf` | `kopf, header` | `header` |
| `status_code` | `networking` | `status code` | `status code, status_code, statuscode` | `status` |
| `async` | `concurrency` | `asynchron` | `asynchron, async` | `async` |
| `await_result` | `concurrency` | `warten ergebnis` | `warten ergebnis, warten_ergebnis, wartenergebnis, await, await_result` | `await` |
| `thread` | `concurrency` | `thread` | `thread` | `std::thread` |
| `mutex` | `concurrency` | `mutex` | `mutex` | `Mutex` |
| `exception` | `errors` | `ausnahme` | `ausnahme, exception` | `Error` |
| `warning_message` | `errors` | `warnung nachricht` | `warnung nachricht, warnung_nachricht, warnungnachricht, warning message, warning_message` | `warning` |
| `syntax_error` | `errors` | `syntax fehler` | `syntax fehler, syntax_fehler, syntaxfehler, syntax error, syntax_error` | `syntax error` |
| `inheritance` | `oop` | `vererbung` | `vererbung, inheritance` | `inheritance` |
| `polymorphism` | `oop` | `polymorphie` | `polymorphie, polymorphism` | `polymorphism` |
| `lambda_expression` | `functional` | `lambda ausdruck` | `lambda ausdruck, lambda_ausdruck, lambdaausdruck, lambda expression, lambda_expression` | `lambda` |
| `recursion` | `functional` | `rekursion` | `rekursion, recursion` | `recursion` |
| `database` | `database` | `datenbank` | `datenbank, database` | `database` |
| `query` | `database` | `abfrage` | `abfrage, query` | `query` |
| `select` | `database` | `auswaehlen` | `auswaehlen, select` | `SELECT` |
| `insert` | `database` | `einfuegen` | `einfuegen, insert` | `INSERT` |
| `transaction` | `database` | `transaktion` | `transaktion, transaction` | `transaction` |
| `compile` | `tooling` | `kompilieren` | `kompilieren, compile` | `cargo build` |
| `build` | `tooling` | `bauen` | `bauen, build` | `cargo build` |
| `run` | `tooling` | `ausfuehren` | `ausfuehren, run` | `cargo run` |
| `debug_tool` | `tooling` | `debuggen werkzeug` | `debuggen werkzeug, debuggen_werkzeug, debuggenwerkzeug, debug, debug_tool` | `debug` |
| `test_case` | `tooling` | `test fall` | `test fall, test_fall, testfall, test case, test_case` | `cargo test` |

## Example

```text
#nativelang: german
#target: rust
funktion gruessen(name):
    ausgeben("Hallo " + name)

wenn wahr:
    gruessen("Welt")
```
