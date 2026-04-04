# Português -> Go

                NativeLang seed reference for writing Portuguese syntax that transpiles to Go.

                File extension: `.pgo`

                | Concept | Native alias | Go output |
                | --- | --- | --- |
                | `print` | `imprimir` | `fmt.Println` |
| `if` | `se` | `if` |
| `else` | `senao` | `else` |
| `function` | `funcao` | `func` |
| `return` | `retornar` | `return` |
| `class` | `classe` | `struct` |
| `try` | `tentar` | `defer` |
| `catch` | `capturar` | `recover` |

                ## Minimal example

                ```text
                #nativelang: portuguese
#target: go
funcao chao(ten):
    imprimir("Xin chao " + ten)
                ```
