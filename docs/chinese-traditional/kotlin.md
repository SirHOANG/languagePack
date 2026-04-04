# 繁體中文 -> Kotlin

                NativeLang seed reference for writing Chinese (Traditional) syntax that transpiles to Kotlin.

                File extension: `.ctkt`

                | Concept | Native alias | Kotlin output |
                | --- | --- | --- |
                | `print` | `列印` | `println` |
| `if` | `如果` | `if` |
| `else` | `否則` | `else` |
| `function` | `函數` | `fun` |
| `return` | `返回` | `return` |
| `class` | `類` | `class` |
| `try` | `嘗試` | `try` |
| `catch` | `捕獲` | `catch` |

                ## Minimal example

                ```text
                #nativelang: chinese-traditional
#target: kotlin
函數 chao(ten):
    列印("Xin chao " + ten)
                ```
