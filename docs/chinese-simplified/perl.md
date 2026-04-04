# 中文 -> Perl

                NativeLang seed reference for writing Chinese (Simplified) syntax that transpiles to Perl.

                File extension: `.cpl`

                | Concept | Native alias | Perl output |
                | --- | --- | --- |
                | `print` | `打印` | `print` |
| `if` | `如果` | `if` |
| `else` | `否则` | `else` |
| `function` | `函数` | `sub` |
| `return` | `返回` | `return` |
| `class` | `类` | `package` |
| `try` | `尝试` | `eval` |
| `catch` | `捕获` | `catch` |

                ## Minimal example

                ```text
                #nativelang: chinese-simplified
#target: perl
函数 chao(ten):
    打印("Xin chao " + ten)
                ```
