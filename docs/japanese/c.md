# 日本語 -> C

                NativeLang seed reference for writing Japanese syntax that transpiles to C.

                File extension: `.jc`

                | Concept | Native alias | C output |
                | --- | --- | --- |
                | `print` | `表示` | `printf` |
| `if` | `もし` | `if` |
| `else` | `それ以外` | `else` |
| `function` | `関数` | `void` |
| `return` | `戻す` | `return` |
| `class` | `クラス` | `struct` |
| `try` | `試す` | `try` |
| `catch` | `捕まえる` | `catch` |

                ## Minimal example

                ```text
                #nativelang: japanese
#target: c
関数 chao(ten):
    表示("Xin chao " + ten)
                ```
