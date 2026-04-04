# Deutsch -> Kotlin

                NativeLang seed reference for writing German syntax that transpiles to Kotlin.

                File extension: `.gkt`

                | Concept | Native alias | Kotlin output |
                | --- | --- | --- |
                | `print` | `drucken` | `println` |
| `if` | `wenn` | `if` |
| `else` | `sonst` | `else` |
| `function` | `funktion` | `fun` |
| `return` | `zurueck` | `return` |
| `class` | `klasse` | `class` |
| `try` | `versuchen` | `try` |
| `catch` | `fangen` | `catch` |

                ## Minimal example

                ```text
                #nativelang: german
#target: kotlin
funktion chao(ten):
    drucken("Xin chao " + ten)
                ```
