# 日本語 -> C++

                NativeLang seed reference for writing Japanese syntax that transpiles to C++.

                File extension: `.jcpp`

                | Concept | Native alias | C++ output |
                | --- | --- | --- |
                | `print` | `表示` | `std::cout` |
| `if` | `もし` | `if` |
| `else` | `それ以外` | `else` |
| `function` | `関数` | `auto` |
| `return` | `戻す` | `return` |
| `class` | `クラス` | `class` |
| `try` | `試す` | `try` |
| `catch` | `捕まえる` | `catch` |

                ## Minimal example

                ```text
                #nativelang: japanese
#target: cpp
関数 chao(ten):
    表示("Xin chao " + ten)
                ```
