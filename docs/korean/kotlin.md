# 한국어 -> Kotlin

                NativeLang seed reference for writing Korean syntax that transpiles to Kotlin.

                File extension: `.kkt`

                | Concept | Native alias | Kotlin output |
                | --- | --- | --- |
                | `print` | `출력` | `println` |
| `if` | `만약` | `if` |
| `else` | `아니면` | `else` |
| `function` | `함수` | `fun` |
| `return` | `반환` | `return` |
| `class` | `클래스` | `class` |
| `try` | `시도` | `try` |
| `catch` | `잡기` | `catch` |

                ## Minimal example

                ```text
                #nativelang: korean
#target: kotlin
함수 chao(ten):
    출력("Xin chao " + ten)
                ```
