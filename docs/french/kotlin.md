# Français -> Kotlin

                NativeLang seed reference for writing French syntax that transpiles to Kotlin.

                File extension: `.fkt`

                | Concept | Native alias | Kotlin output |
                | --- | --- | --- |
                | `print` | `afficher` | `println` |
| `if` | `si` | `if` |
| `else` | `sinon` | `else` |
| `function` | `fonction` | `fun` |
| `return` | `retourner` | `return` |
| `class` | `classe` | `class` |
| `try` | `essayer` | `try` |
| `catch` | `attraper` | `catch` |

                ## Minimal example

                ```text
                #nativelang: french
#target: kotlin
fonction chao(ten):
    afficher("Xin chao " + ten)
                ```
