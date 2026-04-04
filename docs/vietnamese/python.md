# Tiếng Việt -> Python

                NativeLang seed reference for writing Vietnamese syntax that transpiles to Python.

                File extension: `.vpy`

                | Concept | Native alias | Python output |
                | --- | --- | --- |
                | `print` | `in` | `print` |
| `if` | `neu` | `if` |
| `else` | `khac` | `else` |
| `function` | `ham` | `def` |
| `return` | `tra ve` | `return` |
| `class` | `lop` | `class` |
| `try` | `thu` | `try` |
| `catch` | `bat` | `except` |

                ## Minimal example

                ```text
                #nativelang: vietnamese
#target: python
ham chao(ten):
    in("Xin chao " + ten)
                ```
