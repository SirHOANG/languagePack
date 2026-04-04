# 日本語 -> Bash

                NativeLang seed reference for writing Japanese syntax that transpiles to Bash.

                File extension: `.jsh`

                | Concept | Native alias | Bash output |
                | --- | --- | --- |
                | `print` | `表示` | `echo` |
| `if` | `もし` | `if` |
| `else` | `それ以外` | `else` |
| `function` | `関数` | `function` |
| `return` | `戻す` | `return` |
| `class` | `クラス` | `class` |
| `try` | `試す` | `set -e` |
| `catch` | `捕まえる` | `trap` |

                ## Minimal example

                ```text
                #nativelang: japanese
#target: bash
関数 chao(ten):
    表示("Xin chao " + ten)
                ```
