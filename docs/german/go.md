# Deutsch -> Go

                NativeLang seed reference for writing German syntax that transpiles to Go.

                File extension: `.ggo`

                | Concept | Native alias | Go output |
                | --- | --- | --- |
                | `print` | `drucken` | `fmt.Println` |
| `if` | `wenn` | `if` |
| `else` | `sonst` | `else` |
| `function` | `funktion` | `func` |
| `return` | `zurueck` | `return` |
| `class` | `klasse` | `struct` |
| `try` | `versuchen` | `defer` |
| `catch` | `fangen` | `recover` |

                ## Minimal example

                ```text
                #nativelang: german
#target: go
funktion chao(ten):
    drucken("Xin chao " + ten)
                ```
