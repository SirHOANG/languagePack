# Français -> Java

                NativeLang seed reference for writing French syntax that transpiles to Java.

                File extension: `.fjava`

                | Concept | Native alias | Java output |
                | --- | --- | --- |
                | `print` | `afficher` | `System.out.println` |
| `if` | `si` | `if` |
| `else` | `sinon` | `else` |
| `function` | `fonction` | `void` |
| `return` | `retourner` | `return` |
| `class` | `classe` | `class` |
| `try` | `essayer` | `try` |
| `catch` | `attraper` | `catch` |

                ## Minimal example

                ```text
                #nativelang: french
#target: java
fonction chao(ten):
    afficher("Xin chao " + ten)
                ```
