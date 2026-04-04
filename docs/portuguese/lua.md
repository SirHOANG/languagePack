# Português -> Lua

                NativeLang seed reference for writing Portuguese syntax that transpiles to Lua.

                File extension: `.plua`

                | Concept | Native alias | Lua output |
                | --- | --- | --- |
                | `print` | `imprimir` | `print` |
| `if` | `se` | `if` |
| `else` | `senao` | `else` |
| `function` | `funcao` | `function` |
| `return` | `retornar` | `return` |
| `class` | `classe` | `class` |
| `try` | `tentar` | `pcall` |
| `catch` | `capturar` | `xpcall` |

                ## Minimal example

                ```text
                #nativelang: portuguese
#target: lua
funcao chao(ten):
    imprimir("Xin chao " + ten)
                ```
