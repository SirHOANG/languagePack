# 日本語 -> Swift

                NativeLang seed reference for writing Japanese syntax that transpiles to Swift.

                File extension: `.jswift`

                | Concept | Native alias | Swift output |
                | --- | --- | --- |
                | `print` | `表示` | `print` |
| `if` | `もし` | `if` |
| `else` | `それ以外` | `else` |
| `function` | `関数` | `func` |
| `return` | `戻す` | `return` |
| `class` | `クラス` | `class` |
| `try` | `試す` | `do` |
| `catch` | `捕まえる` | `catch` |

                ## Minimal example

                ```text
                #nativelang: japanese
#target: swift
関数 chao(ten):
    表示("Xin chao " + ten)
                ```
