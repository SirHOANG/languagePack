# 繁體中文 -> Perl

                NativeLang seed reference for writing Chinese (Traditional) syntax that transpiles to Perl.

                File extension: `.ctpl`

                | Concept | Native alias | Perl output |
                | --- | --- | --- |
                | `print` | `列印` | `print` |
| `if` | `如果` | `if` |
| `else` | `否則` | `else` |
| `function` | `函數` | `sub` |
| `return` | `返回` | `return` |
| `class` | `類` | `package` |
| `try` | `嘗試` | `eval` |
| `catch` | `捕獲` | `catch` |

                ## Minimal example

                ```text
                #nativelang: chinese-traditional
#target: perl
函數 chao(ten):
    列印("Xin chao " + ten)
                ```
