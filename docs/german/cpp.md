# Deutsch -> C++

                NativeLang seed reference for writing German syntax that transpiles to C++.

                File extension: `.gcpp`

                | Concept | Native alias | C++ output |
                | --- | --- | --- |
                | `print` | `drucken` | `std::cout` |
| `if` | `wenn` | `if` |
| `else` | `sonst` | `else` |
| `function` | `funktion` | `auto` |
| `return` | `zurueck` | `return` |
| `class` | `klasse` | `class` |
| `try` | `versuchen` | `try` |
| `catch` | `fangen` | `catch` |

                ## Minimal example

                ```text
                #nativelang: german
#target: cpp
funktion chao(ten):
    drucken("Xin chao " + ten)
                ```
