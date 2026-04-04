# 繁體中文 -> C++

                NativeLang seed reference for writing Chinese (Traditional) syntax that transpiles to C++.

                File extension: `.ctcpp`

                | Concept | Native alias | C++ output |
                | --- | --- | --- |
                | `print` | `列印` | `std::cout` |
| `if` | `如果` | `if` |
| `else` | `否則` | `else` |
| `function` | `函數` | `auto` |
| `return` | `返回` | `return` |
| `class` | `類` | `class` |
| `try` | `嘗試` | `try` |
| `catch` | `捕獲` | `catch` |

                ## Minimal example

                ```text
                #nativelang: chinese-traditional
#target: cpp
函數 chao(ten):
    列印("Xin chao " + ten)
                ```
