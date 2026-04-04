# 한국어 -> PHP

                NativeLang seed reference for writing Korean syntax that transpiles to PHP.

                File extension: `.kphp`

                | Concept | Native alias | PHP output |
                | --- | --- | --- |
                | `print` | `출력` | `echo` |
| `if` | `만약` | `if` |
| `else` | `아니면` | `else` |
| `function` | `함수` | `function` |
| `return` | `반환` | `return` |
| `class` | `클래스` | `class` |
| `try` | `시도` | `try` |
| `catch` | `잡기` | `catch` |

                ## Minimal example

                ```text
                #nativelang: korean
#target: php
함수 chao(ten):
    출력("Xin chao " + ten)
                ```
