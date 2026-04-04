# 日本語 -> Perl

                NativeLang seed reference for writing Japanese syntax that transpiles to Perl.

                File extension: `.jpl`

                | Concept | Native alias | Perl output |
                | --- | --- | --- |
                | `print` | `表示` | `print` |
| `if` | `もし` | `if` |
| `else` | `それ以外` | `else` |
| `function` | `関数` | `sub` |
| `return` | `戻す` | `return` |
| `class` | `クラス` | `package` |
| `try` | `試す` | `eval` |
| `catch` | `捕まえる` | `catch` |

                ## Minimal example

                ```text
                #nativelang: japanese
#target: perl
関数 chao(ten):
    表示("Xin chao " + ten)
                ```
