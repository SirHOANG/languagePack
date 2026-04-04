# 한국어 -> JavaScript

                NativeLang seed reference for writing Korean syntax that transpiles to JavaScript.

                File extension: `.kjs`

                | Concept | Native alias | JavaScript output |
                | --- | --- | --- |
                | `print` | `출력` | `console.log` |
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
#target: javascript
함수 chao(ten):
    출력("Xin chao " + ten)
                ```
