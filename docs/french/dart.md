# Français -> Dart

                NativeLang seed reference for writing French syntax that transpiles to Dart.

                File extension: `.fdart`

                | Concept | Native alias | Dart output |
                | --- | --- | --- |
                | `print` | `afficher` | `print` |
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
#target: dart
fonction chao(ten):
    afficher("Xin chao " + ten)
                ```
