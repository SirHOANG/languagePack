# Tiếng Việt -> Java

                NativeLang seed reference for writing Vietnamese syntax that transpiles to Java.

                File extension: `.vjava`

                | Concept | Native alias | Java output |
                | --- | --- | --- |
                | `print` | `in` | `System.out.println` |
| `if` | `neu` | `if` |
| `else` | `khac` | `else` |
| `function` | `ham` | `void` |
| `return` | `tra ve` | `return` |
| `class` | `lop` | `class` |
| `try` | `thu` | `try` |
| `catch` | `bat` | `catch` |

                ## Minimal example

                ```text
                #nativelang: vietnamese
#target: java
ham chao(ten):
    in("Xin chao " + ten)
                ```
