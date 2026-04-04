# Русский -> C++

                NativeLang seed reference for writing Russian syntax that transpiles to C++.

                File extension: `.rcpp`

                | Concept | Native alias | C++ output |
                | --- | --- | --- |
                | `print` | `печать` | `std::cout` |
| `if` | `если` | `if` |
| `else` | `иначе` | `else` |
| `function` | `функция` | `auto` |
| `return` | `вернуть` | `return` |
| `class` | `класс` | `class` |
| `try` | `попробовать` | `try` |
| `catch` | `поймать` | `catch` |

                ## Minimal example

                ```text
                #nativelang: russian
#target: cpp
функция chao(ten):
    печать("Xin chao " + ten)
                ```
