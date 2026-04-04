# 中文 -> Ruby

                NativeLang seed reference for writing Chinese (Simplified) syntax that transpiles to Ruby.

                File extension: `.crb`

                | Concept | Native alias | Ruby output |
                | --- | --- | --- |
                | `print` | `打印` | `puts` |
| `if` | `如果` | `if` |
| `else` | `否则` | `else` |
| `function` | `函数` | `def` |
| `return` | `返回` | `return` |
| `class` | `类` | `class` |
| `try` | `尝试` | `begin` |
| `catch` | `捕获` | `rescue` |

                ## Minimal example

                ```text
                #nativelang: chinese-simplified
#target: ruby
函数 chao(ten):
    打印("Xin chao " + ten)
                ```
