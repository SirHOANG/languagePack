# 日本語 -> Java

                NativeLang seed reference for writing Japanese syntax that transpiles to Java.

                File extension: `.jjava`

                | Concept | Native alias | Java output |
                | --- | --- | --- |
                | `print` | `表示` | `System.out.println` |
| `if` | `もし` | `if` |
| `else` | `それ以外` | `else` |
| `function` | `関数` | `void` |
| `return` | `戻す` | `return` |
| `class` | `クラス` | `class` |
| `try` | `試す` | `try` |
| `catch` | `捕まえる` | `catch` |

                ## Minimal example

                ```text
                #nativelang: japanese
#target: java
関数 chao(ten):
    表示("Xin chao " + ten)
                ```
