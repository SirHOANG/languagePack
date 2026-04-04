# 한국어 -> Scala

                NativeLang seed reference for writing Korean syntax that transpiles to Scala.

                File extension: `.kscala`

                | Concept | Native alias | Scala output |
                | --- | --- | --- |
                | `print` | `출력` | `println` |
| `if` | `만약` | `if` |
| `else` | `아니면` | `else` |
| `function` | `함수` | `def` |
| `return` | `반환` | `return` |
| `class` | `클래스` | `class` |
| `try` | `시도` | `try` |
| `catch` | `잡기` | `catch` |

                ## Minimal example

                ```text
                #nativelang: korean
#target: scala
함수 chao(ten):
    출력("Xin chao " + ten)
                ```
