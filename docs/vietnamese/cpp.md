# Tiếng Việt -> C++

                NativeLang seed reference for writing Vietnamese syntax that transpiles to C++.

                File extension: `.vcpp`

                | Concept | Native alias | C++ output |
                | --- | --- | --- |
                | `print` | `in` | `std::cout` |
| `if` | `neu` | `if` |
| `else` | `khac` | `else` |
| `function` | `ham` | `auto` |
| `return` | `tra ve` | `return` |
| `class` | `lop` | `class` |
| `try` | `thu` | `try` |
| `catch` | `bat` | `catch` |

                ## Minimal example

                ```text
                #nativelang: vietnamese
#target: cpp
ham chao(ten):
    in("Xin chao " + ten)
                ```
