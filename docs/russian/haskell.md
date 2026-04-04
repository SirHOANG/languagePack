# Русский -> Haskell

                NativeLang seed reference for writing Russian syntax that transpiles to Haskell.

                File extension: `.rhs`

                | Concept | Native alias | Haskell output |
                | --- | --- | --- |
                | `print` | `печать` | `putStrLn` |
| `if` | `если` | `if` |
| `else` | `иначе` | `else` |
| `function` | `функция` | `let` |
| `return` | `вернуть` | `return` |
| `class` | `класс` | `data` |
| `try` | `попробовать` | `try` |
| `catch` | `поймать` | `catch` |

                ## Minimal example

                ```text
                #nativelang: russian
#target: haskell
функция chao(ten):
    печать("Xin chao " + ten)
                ```
