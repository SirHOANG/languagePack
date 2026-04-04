# 繁體中文 -> Ruby

                NativeLang seed reference for writing Chinese (Traditional) syntax that transpiles to Ruby.

                File extension: `.ctrb`

                | Concept | Native alias | Ruby output |
                | --- | --- | --- |
                | `print` | `列印` | `puts` |
| `if` | `如果` | `if` |
| `else` | `否則` | `else` |
| `function` | `函數` | `def` |
| `return` | `返回` | `return` |
| `class` | `類` | `class` |
| `try` | `嘗試` | `begin` |
| `catch` | `捕獲` | `rescue` |

                ## Minimal example

                ```text
                #nativelang: chinese-traditional
#target: ruby
函數 chao(ten):
    列印("Xin chao " + ten)
                ```
