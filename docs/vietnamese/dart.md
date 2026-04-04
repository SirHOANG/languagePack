# Tiếng Việt -> Dart

                NativeLang seed reference for writing Vietnamese syntax that transpiles to Dart.

                File extension: `.vdart`

                | Concept | Native alias | Dart output |
                | --- | --- | --- |
                | `print` | `in` | `print` |
| `if` | `neu` | `if` |
| `else` | `khac` | `else` |
| `function` | `ham` | `void` |
| `return` | `tra ve` | `return` |
| `class` | `lop` | `class` |
| `try` | `thu` | `try` |
| `catch` | `bat` | `catch` |

                ## Minimal example

                ```text
                #nativelang: vietnamese
#target: dart
ham chao(ten):
    in("Xin chao " + ten)
                ```
