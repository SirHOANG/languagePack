# 日本語 -> TypeScript

                NativeLang seed reference for writing Japanese syntax that transpiles to TypeScript.

                File extension: `.jts`

                | Concept | Native alias | TypeScript output |
                | --- | --- | --- |
                | `print` | `表示` | `console.log` |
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
#target: typescript
関数 chao(ten):
    表示("Xin chao " + ten)
                ```
