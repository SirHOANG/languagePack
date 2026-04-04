# Português -> Swift

                NativeLang seed reference for writing Portuguese syntax that transpiles to Swift.

                File extension: `.pswift`

                | Concept | Native alias | Swift output |
                | --- | --- | --- |
                | `print` | `imprimir` | `print` |
| `if` | `se` | `if` |
| `else` | `senao` | `else` |
| `function` | `funcao` | `func` |
| `return` | `retornar` | `return` |
| `class` | `classe` | `class` |
| `try` | `tentar` | `do` |
| `catch` | `capturar` | `catch` |

                ## Minimal example

                ```text
                #nativelang: portuguese
#target: swift
funcao chao(ten):
    imprimir("Xin chao " + ten)
                ```
