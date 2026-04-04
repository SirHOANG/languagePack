# Español -> R

                NativeLang seed reference for writing Spanish syntax that transpiles to R.

                File extension: `.sR`

                | Concept | Native alias | R output |
                | --- | --- | --- |
                | `print` | `imprimir` | `print` |
| `if` | `si` | `if` |
| `else` | `sino` | `else` |
| `function` | `funcion` | `function` |
| `return` | `devolver` | `return` |
| `class` | `clase` | `setClass` |
| `try` | `intentar` | `tryCatch` |
| `catch` | `capturar` | `error` |

                ## Minimal example

                ```text
                #nativelang: spanish
#target: r
funcion chao(ten):
    imprimir("Xin chao " + ten)
                ```
