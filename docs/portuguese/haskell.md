# Português -> Haskell

                NativeLang seed reference for writing Portuguese syntax that transpiles to Haskell.

                File extension: `.phs`

                | Concept | Native alias | Haskell output |
                | --- | --- | --- |
                | `print` | `imprimir` | `putStrLn` |
| `if` | `se` | `if` |
| `else` | `senao` | `else` |
| `function` | `funcao` | `let` |
| `return` | `retornar` | `return` |
| `class` | `classe` | `data` |
| `try` | `tentar` | `try` |
| `catch` | `capturar` | `catch` |

                ## Minimal example

                ```text
                #nativelang: portuguese
#target: haskell
funcao chao(ten):
    imprimir("Xin chao " + ten)
                ```
