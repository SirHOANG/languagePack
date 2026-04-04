# 繁體中文 -> Haskell

                NativeLang seed reference for writing Chinese (Traditional) syntax that transpiles to Haskell.

                File extension: `.cths`

                | Concept | Native alias | Haskell output |
                | --- | --- | --- |
                | `print` | `列印` | `putStrLn` |
| `if` | `如果` | `if` |
| `else` | `否則` | `else` |
| `function` | `函數` | `let` |
| `return` | `返回` | `return` |
| `class` | `類` | `data` |
| `try` | `嘗試` | `try` |
| `catch` | `捕獲` | `catch` |

                ## Minimal example

                ```text
                #nativelang: chinese-traditional
#target: haskell
函數 chao(ten):
    列印("Xin chao " + ten)
                ```
