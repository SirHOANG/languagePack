# Español -> Kotlin

                NativeLang seed reference for writing Spanish syntax that transpiles to Kotlin.

                File extension: `.skt`

                | Concept | Native alias | Kotlin output |
                | --- | --- | --- |
                | `print` | `imprimir` | `println` |
| `if` | `si` | `if` |
| `else` | `sino` | `else` |
| `function` | `funcion` | `fun` |
| `return` | `devolver` | `return` |
| `class` | `clase` | `class` |
| `try` | `intentar` | `try` |
| `catch` | `capturar` | `catch` |

                ## Minimal example

                ```text
                #nativelang: spanish
#target: kotlin
funcion chao(ten):
    imprimir("Xin chao " + ten)
                ```
