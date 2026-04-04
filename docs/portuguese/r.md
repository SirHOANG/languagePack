# Português -> R

                NativeLang seed reference for writing Portuguese syntax that transpiles to R.

                File extension: `.pR`

                | Concept | Native alias | R output |
                | --- | --- | --- |
                | `print` | `imprimir` | `print` |
| `if` | `se` | `if` |
| `else` | `senao` | `else` |
| `function` | `funcao` | `function` |
| `return` | `retornar` | `return` |
| `class` | `classe` | `setClass` |
| `try` | `tentar` | `tryCatch` |
| `catch` | `capturar` | `error` |

                ## Minimal example

                ```text
                #nativelang: portuguese
#target: r
funcao chao(ten):
    imprimir("Xin chao " + ten)
                ```
