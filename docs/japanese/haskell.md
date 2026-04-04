# 日本語 -> Haskell

                NativeLang seed reference for writing Japanese syntax that transpiles to Haskell.

                File extension: `.jhs`

                | Concept | Native alias | Haskell output |
                | --- | --- | --- |
                | `print` | `表示` | `putStrLn` |
| `if` | `もし` | `if` |
| `else` | `それ以外` | `else` |
| `function` | `関数` | `let` |
| `return` | `戻す` | `return` |
| `class` | `クラス` | `data` |
| `try` | `試す` | `try` |
| `catch` | `捕まえる` | `catch` |

                ## Minimal example

                ```text
                #nativelang: japanese
#target: haskell
関数 chao(ten):
    表示("Xin chao " + ten)
                ```
