# 中文 -> Haskell

                NativeLang seed reference for writing Chinese (Simplified) syntax that transpiles to Haskell.

                File extension: `.chs`

                | Concept | Native alias | Haskell output |
                | --- | --- | --- |
                | `print` | `打印` | `putStrLn` |
| `if` | `如果` | `if` |
| `else` | `否则` | `else` |
| `function` | `函数` | `let` |
| `return` | `返回` | `return` |
| `class` | `类` | `data` |
| `try` | `尝试` | `try` |
| `catch` | `捕获` | `catch` |

                ## Minimal example

                ```text
                #nativelang: chinese-simplified
#target: haskell
函数 chao(ten):
    打印("Xin chao " + ten)
                ```
