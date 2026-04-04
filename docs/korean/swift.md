# 한국어 -> Swift

                NativeLang seed reference for writing Korean syntax that transpiles to Swift.

                File extension: `.kswift`

                | Concept | Native alias | Swift output |
                | --- | --- | --- |
                | `print` | `출력` | `print` |
| `if` | `만약` | `if` |
| `else` | `아니면` | `else` |
| `function` | `함수` | `func` |
| `return` | `반환` | `return` |
| `class` | `클래스` | `class` |
| `try` | `시도` | `do` |
| `catch` | `잡기` | `catch` |

                ## Minimal example

                ```text
                #nativelang: korean
#target: swift
함수 chao(ten):
    출력("Xin chao " + ten)
                ```
