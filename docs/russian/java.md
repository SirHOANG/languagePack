# Русский -> Java

                NativeLang seed reference for writing Russian syntax that transpiles to Java.

                File extension: `.rjava`

                | Concept | Native alias | Java output |
                | --- | --- | --- |
                | `print` | `печать` | `System.out.println` |
| `if` | `если` | `if` |
| `else` | `иначе` | `else` |
| `function` | `функция` | `void` |
| `return` | `вернуть` | `return` |
| `class` | `класс` | `class` |
| `try` | `попробовать` | `try` |
| `catch` | `поймать` | `catch` |

                ## Minimal example

                ```text
                #nativelang: russian
#target: java
функция chao(ten):
    печать("Xin chao " + ten)
                ```
