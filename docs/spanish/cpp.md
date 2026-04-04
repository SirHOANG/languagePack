# Español -> C++

                NativeLang seed reference for writing Spanish syntax that transpiles to C++.

                File extension: `.scpp`

                | Concept | Native alias | C++ output |
                | --- | --- | --- |
                | `print` | `imprimir` | `std::cout` |
| `if` | `si` | `if` |
| `else` | `sino` | `else` |
| `function` | `funcion` | `auto` |
| `return` | `devolver` | `return` |
| `class` | `clase` | `class` |
| `try` | `intentar` | `try` |
| `catch` | `capturar` | `catch` |

                ## Minimal example

                ```text
                #nativelang: spanish
#target: cpp
funcion chao(ten):
    imprimir("Xin chao " + ten)
                ```
