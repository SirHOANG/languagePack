# 日本語 -> Dart

                NativeLang seed reference for writing Japanese syntax that transpiles to Dart.

                File extension: `.jdart`

                | Concept | Native alias | Dart output |
                | --- | --- | --- |
                | `print` | `表示` | `print` |
| `if` | `もし` | `if` |
| `else` | `それ以外` | `else` |
| `function` | `関数` | `void` |
| `return` | `戻す` | `return` |
| `class` | `クラス` | `class` |
| `try` | `試す` | `try` |
| `catch` | `捕まえる` | `catch` |

                ## Minimal example

                ```text
                #nativelang: japanese
#target: dart
関数 chao(ten):
    表示("Xin chao " + ten)
                ```
