# Español -> Lua

                NativeLang seed reference for writing Spanish syntax that transpiles to Lua.

                File extension: `.slua`

                | Concept | Native alias | Lua output |
                | --- | --- | --- |
                | `print` | `imprimir` | `print` |
| `if` | `si` | `if` |
| `else` | `sino` | `else` |
| `function` | `funcion` | `function` |
| `return` | `devolver` | `return` |
| `class` | `clase` | `class` |
| `try` | `intentar` | `pcall` |
| `catch` | `capturar` | `xpcall` |

                ## Minimal example

                ```text
                #nativelang: spanish
#target: lua
funcion chao(ten):
    imprimir("Xin chao " + ten)
                ```
