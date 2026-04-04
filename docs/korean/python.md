# 한국어 -> Python

                NativeLang seed reference for writing Korean syntax that transpiles to Python.

                File extension: `.kpy`

                | Concept | Native alias | Python output |
                | --- | --- | --- |
                | `print` | `출력` | `print` |
| `if` | `만약` | `if` |
| `else` | `아니면` | `else` |
| `function` | `함수` | `def` |
| `return` | `반환` | `return` |
| `class` | `클래스` | `class` |
| `try` | `시도` | `try` |
| `catch` | `잡기` | `except` |

                ## Minimal example

                ```text
                #nativelang: korean
#target: python
함수 chao(ten):
    출력("Xin chao " + ten)
                ```
