# 日本語 -> R

                NativeLang seed reference for writing Japanese syntax that transpiles to R.

                File extension: `.jR`

                | Concept | Native alias | R output |
                | --- | --- | --- |
                | `print` | `表示` | `print` |
| `if` | `もし` | `if` |
| `else` | `それ以外` | `else` |
| `function` | `関数` | `function` |
| `return` | `戻す` | `return` |
| `class` | `クラス` | `setClass` |
| `try` | `試す` | `tryCatch` |
| `catch` | `捕まえる` | `error` |

                ## Minimal example

                ```text
                #nativelang: japanese
#target: r
関数 chao(ten):
    表示("Xin chao " + ten)
                ```
