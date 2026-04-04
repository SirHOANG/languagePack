# Deutsch -> Java

                NativeLang seed reference for writing German syntax that transpiles to Java.

                File extension: `.gjava`

                | Concept | Native alias | Java output |
                | --- | --- | --- |
                | `print` | `drucken` | `System.out.println` |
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
#target: java
funktion chao(ten):
    drucken("Xin chao " + ten)
                ```
