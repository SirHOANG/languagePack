# Español -> C

                NativeLang seed reference for writing Spanish syntax that transpiles to C.

                File extension: `.sc`

                | Concept | Native alias | C output |
                | --- | --- | --- |
                | `print` | `imprimir` | `printf` |
| `if` | `si` | `if` |
| `else` | `sino` | `else` |
| `function` | `funcion` | `void` |
| `return` | `devolver` | `return` |
| `class` | `clase` | `struct` |
| `try` | `intentar` | `try` |
| `catch` | `capturar` | `catch` |

                ## Minimal example

                ```text
                #nativelang: spanish
#target: c
funcion chao(ten):
    imprimir("Xin chao " + ten)
                ```
