# Tiếng Việt -> Haskell

                NativeLang seed reference for writing Vietnamese syntax that transpiles to Haskell.

                File extension: `.vhs`

                | Concept | Native alias | Haskell output |
                | --- | --- | --- |
                | `print` | `in` | `putStrLn` |
| `if` | `neu` | `if` |
| `else` | `khac` | `else` |
| `function` | `ham` | `let` |
| `return` | `tra ve` | `return` |
| `class` | `lop` | `data` |
| `try` | `thu` | `try` |
| `catch` | `bat` | `catch` |

                ## Minimal example

                ```text
                #nativelang: vietnamese
#target: haskell
ham chao(ten):
    in("Xin chao " + ten)
                ```
