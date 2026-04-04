# 繁體中文 -> Scala

                NativeLang seed reference for writing Chinese (Traditional) syntax that transpiles to Scala.

                File extension: `.ctscala`

                | Concept | Native alias | Scala output |
                | --- | --- | --- |
                | `print` | `列印` | `println` |
| `if` | `如果` | `if` |
| `else` | `否則` | `else` |
| `function` | `函數` | `def` |
| `return` | `返回` | `return` |
| `class` | `類` | `class` |
| `try` | `嘗試` | `try` |
| `catch` | `捕獲` | `catch` |

                ## Minimal example

                ```text
                #nativelang: chinese-traditional
#target: scala
函數 chao(ten):
    列印("Xin chao " + ten)
                ```
