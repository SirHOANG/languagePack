# Tiếng Việt -> TypeScript

                NativeLang seed reference for writing Vietnamese syntax that transpiles to TypeScript.

                File extension: `.vts`

                | Concept | Native alias | TypeScript output |
                | --- | --- | --- |
                | `print` | `in` | `console.log` |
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
#target: typescript
ham chao(ten):
    in("Xin chao " + ten)
                ```
