# 日本語 -> Lua

                NativeLang seed reference for writing Japanese syntax that transpiles to Lua.

                File extension: `.jlua`

                | Concept | Native alias | Lua output |
                | --- | --- | --- |
                | `print` | `表示` | `print` |
| `if` | `もし` | `if` |
| `else` | `それ以外` | `else` |
| `function` | `関数` | `function` |
| `return` | `戻す` | `return` |
| `class` | `クラス` | `class` |
| `try` | `試す` | `pcall` |
| `catch` | `捕まえる` | `xpcall` |

                ## Minimal example

                ```text
                #nativelang: japanese
#target: lua
関数 chao(ten):
    表示("Xin chao " + ten)
                ```
