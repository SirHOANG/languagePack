# Tiếng Việt -> C

                NativeLang seed reference for writing Vietnamese syntax that transpiles to C.

                File extension: `.vc`

                | Concept | Native alias | C output |
                | --- | --- | --- |
                | `print` | `in` | `printf` |
| `if` | `neu` | `if` |
| `else` | `khac` | `else` |
| `function` | `ham` | `void` |
| `return` | `tra ve` | `return` |
| `class` | `lop` | `struct` |
| `try` | `thu` | `try` |
| `catch` | `bat` | `catch` |

                ## Minimal example

                ```text
                #nativelang: vietnamese
#target: c
ham chao(ten):
    in("Xin chao " + ten)
                ```
