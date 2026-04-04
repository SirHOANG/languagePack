# 日本語 -> PHP

                NativeLang seed reference for writing Japanese syntax that transpiles to PHP.

                File extension: `.jphp`

                | Concept | Native alias | PHP output |
                | --- | --- | --- |
                | `print` | `表示` | `echo` |
| `if` | `もし` | `if` |
| `else` | `それ以外` | `else` |
| `function` | `関数` | `function` |
| `return` | `戻す` | `return` |
| `class` | `クラス` | `class` |
| `try` | `試す` | `try` |
| `catch` | `捕まえる` | `catch` |

                ## Minimal example

                ```text
                #nativelang: japanese
#target: php
関数 chao(ten):
    表示("Xin chao " + ten)
                ```
