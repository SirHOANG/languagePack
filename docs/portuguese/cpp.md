# Português -> C++

                NativeLang seed reference for writing Portuguese syntax that transpiles to C++.

                File extension: `.pcpp`

                | Concept | Native alias | C++ output |
                | --- | --- | --- |
                | `print` | `imprimir` | `std::cout` |
| `if` | `se` | `if` |
| `else` | `senao` | `else` |
| `function` | `funcao` | `auto` |
| `return` | `retornar` | `return` |
| `class` | `classe` | `class` |
| `try` | `tentar` | `try` |
| `catch` | `capturar` | `catch` |

                ## Minimal example

                ```text
                #nativelang: portuguese
#target: cpp
funcao chao(ten):
    imprimir("Xin chao " + ten)
                ```
