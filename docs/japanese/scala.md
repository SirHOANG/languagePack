# 日本語 -> Scala

                NativeLang seed reference for writing Japanese syntax that transpiles to Scala.

                File extension: `.jscala`

                | Concept | Native alias | Scala output |
                | --- | --- | --- |
                | `print` | `表示` | `println` |
| `if` | `もし` | `if` |
| `else` | `それ以外` | `else` |
| `function` | `関数` | `def` |
| `return` | `戻す` | `return` |
| `class` | `クラス` | `class` |
| `try` | `試す` | `try` |
| `catch` | `捕まえる` | `catch` |

                ## Minimal example

                ```text
                #nativelang: japanese
#target: scala
関数 chao(ten):
    表示("Xin chao " + ten)
                ```
