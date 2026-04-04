# 한국어 -> TypeScript

                NativeLang seed reference for writing Korean syntax that transpiles to TypeScript.

                File extension: `.kts`

                | Concept | Native alias | TypeScript output |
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
#target: typescript
함수 chao(ten):
    출력("Xin chao " + ten)
                ```
