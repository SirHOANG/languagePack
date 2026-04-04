# 日本語 -> Go

                NativeLang seed reference for writing Japanese syntax that transpiles to Go.

                File extension: `.jgo`

                | Concept | Native alias | Go output |
                | --- | --- | --- |
                | `print` | `表示` | `fmt.Println` |
| `if` | `もし` | `if` |
| `else` | `それ以外` | `else` |
| `function` | `関数` | `func` |
| `return` | `戻す` | `return` |
| `class` | `クラス` | `struct` |
| `try` | `試す` | `defer` |
| `catch` | `捕まえる` | `recover` |

                ## Minimal example

                ```text
                #nativelang: japanese
#target: go
関数 chao(ten):
    表示("Xin chao " + ten)
                ```
