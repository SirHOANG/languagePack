# Português -> Bash

                NativeLang seed reference for writing Portuguese syntax that transpiles to Bash.

                File extension: `.psh`

                | Concept | Native alias | Bash output |
                | --- | --- | --- |
                | `print` | `imprimir` | `echo` |
| `if` | `se` | `if` |
| `else` | `senao` | `else` |
| `function` | `funcao` | `function` |
| `return` | `retornar` | `return` |
| `class` | `classe` | `class` |
| `try` | `tentar` | `set -e` |
| `catch` | `capturar` | `trap` |

                ## Minimal example

                ```text
                #nativelang: portuguese
#target: bash
funcao chao(ten):
    imprimir("Xin chao " + ten)
                ```
