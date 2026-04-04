# Tiếng Việt -> Ruby

                NativeLang seed reference for writing Vietnamese syntax that transpiles to Ruby.

                File extension: `.vrb`

                | Concept | Native alias | Ruby output |
                | --- | --- | --- |
                | `print` | `in` | `puts` |
| `if` | `neu` | `if` |
| `else` | `khac` | `else` |
| `function` | `ham` | `def` |
| `return` | `tra ve` | `return` |
| `class` | `lop` | `class` |
| `try` | `thu` | `begin` |
| `catch` | `bat` | `rescue` |

                ## Minimal example

                ```text
                #nativelang: vietnamese
#target: ruby
ham chao(ten):
    in("Xin chao " + ten)
                ```
