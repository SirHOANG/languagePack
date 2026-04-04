# 繁體中文 -> Java

                NativeLang seed reference for writing Chinese (Traditional) syntax that transpiles to Java.

                File extension: `.ctjava`

                | Concept | Native alias | Java output |
                | --- | --- | --- |
                | `print` | `列印` | `System.out.println` |
| `if` | `如果` | `if` |
| `else` | `否則` | `else` |
| `function` | `函數` | `void` |
| `return` | `返回` | `return` |
| `class` | `類` | `class` |
| `try` | `嘗試` | `try` |
| `catch` | `捕獲` | `catch` |

                ## Minimal example

                ```text
                #nativelang: chinese-traditional
#target: java
函數 chao(ten):
    列印("Xin chao " + ten)
                ```
