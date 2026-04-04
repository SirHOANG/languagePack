# Français -> Swift

                NativeLang seed reference for writing French syntax that transpiles to Swift.

                File extension: `.fswift`

                | Concept | Native alias | Swift output |
                | --- | --- | --- |
                | `print` | `afficher` | `print` |
| `if` | `si` | `if` |
| `else` | `sinon` | `else` |
| `function` | `fonction` | `func` |
| `return` | `retourner` | `return` |
| `class` | `classe` | `class` |
| `try` | `essayer` | `do` |
| `catch` | `attraper` | `catch` |

                ## Minimal example

                ```text
                #nativelang: french
#target: swift
fonction chao(ten):
    afficher("Xin chao " + ten)
                ```
