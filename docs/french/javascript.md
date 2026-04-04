# Français -> JavaScript

                NativeLang seed reference for writing French syntax that transpiles to JavaScript.

                File extension: `.fjs`

                | Concept | Native alias | JavaScript output |
                | --- | --- | --- |
                | `print` | `afficher` | `console.log` |
| `if` | `si` | `if` |
| `else` | `sinon` | `else` |
| `function` | `fonction` | `function` |
| `return` | `retourner` | `return` |
| `class` | `classe` | `class` |
| `try` | `essayer` | `try` |
| `catch` | `attraper` | `catch` |

                ## Minimal example

                ```text
                #nativelang: french
#target: javascript
fonction chao(ten):
    afficher("Xin chao " + ten)
                ```
