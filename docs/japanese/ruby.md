# 日本語 -> Ruby

                NativeLang seed reference for writing Japanese syntax that transpiles to Ruby.

                File extension: `.jrb`

                | Concept | Native alias | Ruby output |
                | --- | --- | --- |
                | `print` | `表示` | `puts` |
| `if` | `もし` | `if` |
| `else` | `それ以外` | `else` |
| `function` | `関数` | `def` |
| `return` | `戻す` | `return` |
| `class` | `クラス` | `class` |
| `try` | `試す` | `begin` |
| `catch` | `捕まえる` | `rescue` |

                ## Minimal example

                ```text
                #nativelang: japanese
#target: ruby
関数 chao(ten):
    表示("Xin chao " + ten)
                ```
