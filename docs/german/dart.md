# Deutsch -> Dart

                NativeLang seed reference for writing German syntax that transpiles to Dart.

                File extension: `.gdart`

                | Concept | Native alias | Dart output |
                | --- | --- | --- |
                | `print` | `drucken` | `print` |
| `if` | `wenn` | `if` |
| `else` | `sonst` | `else` |
| `function` | `funktion` | `void` |
| `return` | `zurueck` | `return` |
| `class` | `klasse` | `class` |
| `try` | `versuchen` | `try` |
| `catch` | `fangen` | `catch` |

                ## Minimal example

                ```text
                #nativelang: german
#target: dart
funktion chao(ten):
    drucken("Xin chao " + ten)
                ```
