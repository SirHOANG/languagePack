# 日本語 -> Kotlin

                NativeLang seed reference for writing Japanese syntax that transpiles to Kotlin.

                File extension: `.jkt`

                | Concept | Native alias | Kotlin output |
                | --- | --- | --- |
                | `print` | `表示` | `println` |
| `if` | `もし` | `if` |
| `else` | `それ以外` | `else` |
| `function` | `関数` | `fun` |
| `return` | `戻す` | `return` |
| `class` | `クラス` | `class` |
| `try` | `試す` | `try` |
| `catch` | `捕まえる` | `catch` |

                ## Minimal example

                ```text
                #nativelang: japanese
#target: kotlin
関数 chao(ten):
    表示("Xin chao " + ten)
                ```
