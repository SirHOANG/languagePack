# Deutsch -> Scala

                NativeLang seed reference for writing German syntax that transpiles to Scala.

                File extension: `.gscala`

                | Concept | Native alias | Scala output |
                | --- | --- | --- |
                | `print` | `drucken` | `println` |
| `if` | `wenn` | `if` |
| `else` | `sonst` | `else` |
| `function` | `funktion` | `def` |
| `return` | `zurueck` | `return` |
| `class` | `klasse` | `class` |
| `try` | `versuchen` | `try` |
| `catch` | `fangen` | `catch` |

                ## Minimal example

                ```text
                #nativelang: german
#target: scala
funktion chao(ten):
    drucken("Xin chao " + ten)
                ```
