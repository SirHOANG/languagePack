# Tiếng Việt -> Perl

                NativeLang seed reference for writing Vietnamese syntax that transpiles to Perl.

                File extension: `.vpl`

                | Concept | Native alias | Perl output |
                | --- | --- | --- |
                | `print` | `in` | `print` |
| `if` | `neu` | `if` |
| `else` | `khac` | `else` |
| `function` | `ham` | `sub` |
| `return` | `tra ve` | `return` |
| `class` | `lop` | `package` |
| `try` | `thu` | `eval` |
| `catch` | `bat` | `catch` |

                ## Minimal example

                ```text
                #nativelang: vietnamese
#target: perl
ham chao(ten):
    in("Xin chao " + ten)
                ```
