# Français -> Ruby

                NativeLang seed reference for writing French syntax that transpiles to Ruby.

                File extension: `.frb`

                | Concept | Native alias | Ruby output |
                | --- | --- | --- |
                | `print` | `afficher` | `puts` |
| `if` | `si` | `if` |
| `else` | `sinon` | `else` |
| `function` | `fonction` | `def` |
| `return` | `retourner` | `return` |
| `class` | `classe` | `class` |
| `try` | `essayer` | `begin` |
| `catch` | `attraper` | `rescue` |

                ## Minimal example

                ```text
                #nativelang: french
#target: ruby
fonction chao(ten):
    afficher("Xin chao " + ten)
                ```
