# Español -> PHP

                NativeLang seed reference for writing Spanish syntax that transpiles to PHP.

                File extension: `.sphp`

                | Concept | Native alias | PHP output |
                | --- | --- | --- |
                | `print` | `imprimir` | `echo` |
| `if` | `si` | `if` |
| `else` | `sino` | `else` |
| `function` | `funcion` | `function` |
| `return` | `devolver` | `return` |
| `class` | `clase` | `class` |
| `try` | `intentar` | `try` |
| `catch` | `capturar` | `catch` |

                ## Minimal example

                ```text
                #nativelang: spanish
#target: php
funcion chao(ten):
    imprimir("Xin chao " + ten)
                ```
