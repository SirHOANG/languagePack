# 한국어 -> Dart

                NativeLang seed reference for writing Korean syntax that transpiles to Dart.

                File extension: `.kdart`

                | Concept | Native alias | Dart output |
                | --- | --- | --- |
                | `print` | `출력` | `print` |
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
#target: dart
함수 chao(ten):
    출력("Xin chao " + ten)
                ```
