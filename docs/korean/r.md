# 한국어 -> R

                NativeLang seed reference for writing Korean syntax that transpiles to R.

                File extension: `.kR`

                | Concept | Native alias | R output |
                | --- | --- | --- |
                | `print` | `출력` | `print` |
| `if` | `만약` | `if` |
| `else` | `아니면` | `else` |
| `function` | `함수` | `function` |
| `return` | `반환` | `return` |
| `class` | `클래스` | `setClass` |
| `try` | `시도` | `tryCatch` |
| `catch` | `잡기` | `error` |

                ## Minimal example

                ```text
                #nativelang: korean
#target: r
함수 chao(ten):
    출력("Xin chao " + ten)
                ```
