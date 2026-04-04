# 日本語 -> Python

                NativeLang seed reference for writing Japanese syntax that transpiles to Python.

                File extension: `.jpy`

                | Concept | Native alias | Python output |
                | --- | --- | --- |
                | `print` | `表示` | `print` |
| `if` | `もし` | `if` |
| `else` | `それ以外` | `else` |
| `function` | `関数` | `def` |
| `return` | `戻す` | `return` |
| `class` | `クラス` | `class` |
| `try` | `試す` | `try` |
| `catch` | `捕まえる` | `except` |

                ## Minimal example

                ```text
                #nativelang: japanese
#target: python
関数 chao(ten):
    表示("Xin chao " + ten)
                ```
