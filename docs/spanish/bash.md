# Español -> Bash

                NativeLang seed reference for writing Spanish syntax that transpiles to Bash.

                File extension: `.ssh`

                | Concept | Native alias | Bash output |
                | --- | --- | --- |
                | `print` | `imprimir` | `echo` |
| `if` | `si` | `if` |
| `else` | `sino` | `else` |
| `function` | `funcion` | `function` |
| `return` | `devolver` | `return` |
| `class` | `clase` | `class` |
| `try` | `intentar` | `set -e` |
| `catch` | `capturar` | `trap` |

                ## Minimal example

                ```text
                #nativelang: spanish
#target: bash
funcion chao(ten):
    imprimir("Xin chao " + ten)
                ```
