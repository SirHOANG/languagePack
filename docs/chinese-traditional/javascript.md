# 繁體中文 -> JavaScript

                NativeLang seed reference for writing Chinese (Traditional) syntax that transpiles to JavaScript.

                File extension: `.ctjs`

                | Concept | Native alias | JavaScript output |
                | --- | --- | --- |
                | `print` | `列印` | `console.log` |
| `if` | `如果` | `if` |
| `else` | `否則` | `else` |
| `function` | `函數` | `function` |
| `return` | `返回` | `return` |
| `class` | `類` | `class` |
| `try` | `嘗試` | `try` |
| `catch` | `捕獲` | `catch` |

                ## Minimal example

                ```text
                #nativelang: chinese-traditional
#target: javascript
函數 chao(ten):
    列印("Xin chao " + ten)
                ```
