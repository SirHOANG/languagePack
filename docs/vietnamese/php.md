# Tiếng Việt -> PHP

                NativeLang seed reference for writing Vietnamese syntax that transpiles to PHP.

                File extension: `.vphp`

                | Concept | Native alias | PHP output |
                | --- | --- | --- |
                | `print` | `in` | `echo` |
| `if` | `neu` | `if` |
| `else` | `khac` | `else` |
| `function` | `ham` | `function` |
| `return` | `tra ve` | `return` |
| `class` | `lop` | `class` |
| `try` | `thu` | `try` |
| `catch` | `bat` | `catch` |

                ## Minimal example

                ```text
                #nativelang: vietnamese
#target: php
ham chao(ten):
    in("Xin chao " + ten)
                ```
