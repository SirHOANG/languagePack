# Français -> Scala

                NativeLang seed reference for writing French syntax that transpiles to Scala.

                File extension: `.fscala`

                | Concept | Native alias | Scala output |
                | --- | --- | --- |
                | `print` | `afficher` | `println` |
| `if` | `si` | `if` |
| `else` | `sinon` | `else` |
| `function` | `fonction` | `def` |
| `return` | `retourner` | `return` |
| `class` | `classe` | `class` |
| `try` | `essayer` | `try` |
| `catch` | `attraper` | `catch` |

                ## Minimal example

                ```text
                #nativelang: french
#target: scala
fonction chao(ten):
    afficher("Xin chao " + ten)
                ```
