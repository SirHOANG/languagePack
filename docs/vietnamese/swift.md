# Tiếng Việt -> Swift

                NativeLang seed reference for writing Vietnamese syntax that transpiles to Swift.

                File extension: `.vswift`

                | Concept | Native alias | Swift output |
                | --- | --- | --- |
                | `print` | `in` | `print` |
| `if` | `neu` | `if` |
| `else` | `khac` | `else` |
| `function` | `ham` | `func` |
| `return` | `tra ve` | `return` |
| `class` | `lop` | `class` |
| `try` | `thu` | `do` |
| `catch` | `bat` | `catch` |

                ## Minimal example

                ```text
                #nativelang: vietnamese
#target: swift
ham chao(ten):
    in("Xin chao " + ten)
                ```
