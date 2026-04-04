# 한국어 -> Haskell

                NativeLang seed reference for writing Korean syntax that transpiles to Haskell.

                File extension: `.khs`

                | Concept | Native alias | Haskell output |
                | --- | --- | --- |
                | `print` | `출력` | `putStrLn` |
| `if` | `만약` | `if` |
| `else` | `아니면` | `else` |
| `function` | `함수` | `let` |
| `return` | `반환` | `return` |
| `class` | `클래스` | `data` |
| `try` | `시도` | `try` |
| `catch` | `잡기` | `catch` |

                ## Minimal example

                ```text
                #nativelang: korean
#target: haskell
함수 chao(ten):
    출력("Xin chao " + ten)
                ```
