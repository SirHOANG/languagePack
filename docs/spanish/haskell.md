# Español -> Haskell

                NativeLang seed reference for writing Spanish syntax that transpiles to Haskell.

                File extension: `.shs`

                | Concept | Native alias | Haskell output |
                | --- | --- | --- |
                | `print` | `imprimir` | `putStrLn` |
| `if` | `si` | `if` |
| `else` | `sino` | `else` |
| `function` | `funcion` | `let` |
| `return` | `devolver` | `return` |
| `class` | `clase` | `data` |
| `try` | `intentar` | `try` |
| `catch` | `capturar` | `catch` |

                ## Minimal example

                ```text
                #nativelang: spanish
#target: haskell
funcion chao(ten):
    imprimir("Xin chao " + ten)
                ```
