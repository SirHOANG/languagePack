# Español -> Rust

                NativeLang seed reference for writing Spanish syntax that transpiles to Rust.

                File extension: `.srs`

                | Concept | Native alias | Rust output |
                | --- | --- | --- |
                | `print` | `imprimir` | `println!` |
| `if` | `si` | `if` |
| `else` | `sino` | `else` |
| `function` | `funcion` | `fn` |
| `return` | `devolver` | `return` |
| `class` | `clase` | `struct` |
| `try` | `intentar` | `match` |
| `catch` | `capturar` | `unwrap_or_else` |

                ## Minimal example

                ```text
                #nativelang: spanish
#target: rust
funcion chao(ten):
    imprimir("Xin chao " + ten)
                ```
