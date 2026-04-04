# Tiếng Việt -> Bash

                NativeLang seed reference for writing Vietnamese syntax that transpiles to Bash.

                File extension: `.vsh`

                | Concept | Native alias | Bash output |
                | --- | --- | --- |
                | `print` | `in` | `echo` |
| `if` | `neu` | `if` |
| `else` | `khac` | `else` |
| `function` | `ham` | `function` |
| `return` | `tra ve` | `return` |
| `class` | `lop` | `class` |
| `try` | `thu` | `set -e` |
| `catch` | `bat` | `trap` |

                ## Minimal example

                ```text
                #nativelang: vietnamese
#target: bash
ham chao(ten):
    in("Xin chao " + ten)
                ```
