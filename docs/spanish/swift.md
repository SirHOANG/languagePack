# Español -> Swift

                NativeLang seed reference for writing Spanish syntax that transpiles to Swift.

                File extension: `.sswift`

                | Concept | Native alias | Swift output |
                | --- | --- | --- |
                | `print` | `imprimir` | `print` |
| `if` | `si` | `if` |
| `else` | `sino` | `else` |
| `function` | `funcion` | `func` |
| `return` | `devolver` | `return` |
| `class` | `clase` | `class` |
| `try` | `intentar` | `do` |
| `catch` | `capturar` | `catch` |

                ## Minimal example

                ```text
                #nativelang: spanish
#target: swift
funcion chao(ten):
    imprimir("Xin chao " + ten)
                ```
