# Français -> C++

                NativeLang seed reference for writing French syntax that transpiles to C++.

                File extension: `.fcpp`

                | Concept | Native alias | C++ output |
                | --- | --- | --- |
                | `print` | `afficher` | `std::cout` |
| `if` | `si` | `if` |
| `else` | `sinon` | `else` |
| `function` | `fonction` | `auto` |
| `return` | `retourner` | `return` |
| `class` | `classe` | `class` |
| `try` | `essayer` | `try` |
| `catch` | `attraper` | `catch` |

                ## Minimal example

                ```text
                #nativelang: french
#target: cpp
fonction chao(ten):
    afficher("Xin chao " + ten)
                ```
