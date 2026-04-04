# 中文 -> Java

                NativeLang seed reference for writing Chinese (Simplified) syntax that transpiles to Java.

                File extension: `.cjava`

                | Concept | Native alias | Java output |
                | --- | --- | --- |
                | `print` | `打印` | `System.out.println` |
| `if` | `如果` | `if` |
| `else` | `否则` | `else` |
| `function` | `函数` | `void` |
| `return` | `返回` | `return` |
| `class` | `类` | `class` |
| `try` | `尝试` | `try` |
| `catch` | `捕获` | `catch` |

                ## Minimal example

                ```text
                #nativelang: chinese-simplified
#target: java
函数 chao(ten):
    打印("Xin chao " + ten)
                ```
