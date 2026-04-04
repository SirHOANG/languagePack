# Français -> Python

                NativeLang seed reference for writing French syntax that transpiles to Python.

                File extension: `.fpy`

                | Concept | Native alias | Python output |
                | --- | --- | --- |
                | `print` | `afficher` | `print` |
| `if` | `si` | `if` |
| `else` | `sinon` | `else` |
| `function` | `fonction` | `def` |
| `return` | `retourner` | `return` |
| `class` | `classe` | `class` |
| `try` | `essayer` | `try` |
| `catch` | `attraper` | `except` |

                ## Minimal example

                ```text
                #nativelang: french
#target: python
fonction chao(ten):
    afficher("Xin chao " + ten)
                ```
