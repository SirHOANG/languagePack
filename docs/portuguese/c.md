# Português -> C

                NativeLang seed reference for writing Portuguese syntax that transpiles to C.

                File extension: `.pc`

                | Concept | Native alias | C output |
                | --- | --- | --- |
                | `print` | `imprimir` | `printf` |
| `if` | `se` | `if` |
| `else` | `senao` | `else` |
| `function` | `funcao` | `void` |
| `return` | `retornar` | `return` |
| `class` | `classe` | `struct` |
| `try` | `tentar` | `try` |
| `catch` | `capturar` | `catch` |

                ## Minimal example

                ```text
                #nativelang: portuguese
#target: c
funcao chao(ten):
    imprimir("Xin chao " + ten)
                ```
