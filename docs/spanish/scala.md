# Español -> Scala

                NativeLang seed reference for writing Spanish syntax that transpiles to Scala.

                File extension: `.sscala`

                | Concept | Native alias | Scala output |
                | --- | --- | --- |
                | `print` | `imprimir` | `println` |
| `if` | `si` | `if` |
| `else` | `sino` | `else` |
| `function` | `funcion` | `def` |
| `return` | `devolver` | `return` |
| `class` | `clase` | `class` |
| `try` | `intentar` | `try` |
| `catch` | `capturar` | `catch` |

                ## Minimal example

                ```text
                #nativelang: spanish
#target: scala
funcion chao(ten):
    imprimir("Xin chao " + ten)
                ```
