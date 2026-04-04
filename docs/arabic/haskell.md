# العربية -> Haskell

                NativeLang seed reference for writing Arabic syntax that transpiles to Haskell.

                File extension: `.ahs`

                | Concept | Native alias | Haskell output |
                | --- | --- | --- |
                | `print` | `اطبع` | `putStrLn` |
| `if` | `اذا` | `if` |
| `else` | `والا` | `else` |
| `function` | `دالة` | `let` |
| `return` | `ارجع` | `return` |
| `class` | `صنف` | `data` |
| `try` | `حاول` | `try` |
| `catch` | `امسك` | `catch` |

                ## Minimal example

                ```text
                #nativelang: arabic
#target: haskell
دالة chao(ten):
    اطبع("Xin chao " + ten)
                ```
