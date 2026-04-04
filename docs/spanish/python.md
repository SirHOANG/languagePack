# Español -> Python

                NativeLang seed reference for writing Spanish syntax that transpiles to Python.

                File extension: `.spy`

                | Concept | Native alias | Python output |
                | --- | --- | --- |
                | `print` | `imprimir` | `print` |
| `if` | `si` | `if` |
| `else` | `sino` | `else` |
| `function` | `funcion` | `def` |
| `return` | `devolver` | `return` |
| `class` | `clase` | `class` |
| `try` | `intentar` | `try` |
| `catch` | `capturar` | `except` |

                ## Minimal example

                ```text
                #nativelang: spanish
#target: python
funcion chao(ten):
    imprimir("Xin chao " + ten)
                ```
