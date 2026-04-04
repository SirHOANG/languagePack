# 中文 -> Scala

                NativeLang seed reference for writing Chinese (Simplified) syntax that transpiles to Scala.

                File extension: `.cscala`

                | Concept | Native alias | Scala output |
                | --- | --- | --- |
                | `print` | `打印` | `println` |
| `if` | `如果` | `if` |
| `else` | `否则` | `else` |
| `function` | `函数` | `def` |
| `return` | `返回` | `return` |
| `class` | `类` | `class` |
| `try` | `尝试` | `try` |
| `catch` | `捕获` | `catch` |

                ## Minimal example

                ```text
                #nativelang: chinese-simplified
#target: scala
函数 chao(ten):
    打印("Xin chao " + ten)
                ```
