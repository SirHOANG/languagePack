# 한국어 -> Bash

                NativeLang seed reference for writing Korean syntax that transpiles to Bash.

                File extension: `.ksh`

                | Concept | Native alias | Bash output |
                | --- | --- | --- |
                | `print` | `출력` | `echo` |
| `if` | `만약` | `if` |
| `else` | `아니면` | `else` |
| `function` | `함수` | `function` |
| `return` | `반환` | `return` |
| `class` | `클래스` | `class` |
| `try` | `시도` | `set -e` |
| `catch` | `잡기` | `trap` |

                ## Minimal example

                ```text
                #nativelang: korean
#target: bash
함수 chao(ten):
    출력("Xin chao " + ten)
                ```
