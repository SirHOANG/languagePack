# العربية -> C++

                NativeLang seed reference for writing Arabic syntax that transpiles to C++.

                File extension: `.acpp`

                | Concept | Native alias | C++ output |
                | --- | --- | --- |
                | `print` | `اطبع` | `std::cout` |
| `if` | `اذا` | `if` |
| `else` | `والا` | `else` |
| `function` | `دالة` | `auto` |
| `return` | `ارجع` | `return` |
| `class` | `صنف` | `class` |
| `try` | `حاول` | `try` |
| `catch` | `امسك` | `catch` |

                ## Minimal example

                ```text
                #nativelang: arabic
#target: cpp
دالة chao(ten):
    اطبع("Xin chao " + ten)
                ```
