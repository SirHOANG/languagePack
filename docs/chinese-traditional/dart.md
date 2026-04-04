# 繁體中文 -> Dart

                NativeLang seed reference for writing Chinese (Traditional) syntax that transpiles to Dart.

                File extension: `.ctdart`

                | Concept | Native alias | Dart output |
                | --- | --- | --- |
                | `print` | `列印` | `print` |
| `if` | `如果` | `if` |
| `else` | `否則` | `else` |
| `function` | `函數` | `void` |
| `return` | `返回` | `return` |
| `class` | `類` | `class` |
| `try` | `嘗試` | `try` |
| `catch` | `捕獲` | `catch` |

                ## Minimal example

                ```text
                #nativelang: chinese-traditional
#target: dart
函數 chao(ten):
    列印("Xin chao " + ten)
                ```
