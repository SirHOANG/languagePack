# 한국어 -> Java

                NativeLang seed reference for writing Korean syntax that transpiles to Java.

                File extension: `.kjava`

                | Concept | Native alias | Java output |
                | --- | --- | --- |
                | `print` | `출력` | `System.out.println` |
| `if` | `만약` | `if` |
| `else` | `아니면` | `else` |
| `function` | `함수` | `void` |
| `return` | `반환` | `return` |
| `class` | `클래스` | `class` |
| `try` | `시도` | `try` |
| `catch` | `잡기` | `catch` |

                ## Minimal example

                ```text
                #nativelang: korean
#target: java
함수 chao(ten):
    출력("Xin chao " + ten)
                ```
