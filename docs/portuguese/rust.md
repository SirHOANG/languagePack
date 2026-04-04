# Português -> Rust

                NativeLang seed reference for writing Portuguese syntax that transpiles to Rust.

                File extension: `.prs`

                | Concept | Native alias | Rust output |
                | --- | --- | --- |
                | `print` | `imprimir` | `println!` |
| `if` | `se` | `if` |
| `else` | `senao` | `else` |
| `function` | `funcao` | `fn` |
| `return` | `retornar` | `return` |
| `class` | `classe` | `struct` |
| `try` | `tentar` | `match` |
| `catch` | `capturar` | `unwrap_or_else` |

                ## Minimal example

                ```text
                #nativelang: portuguese
#target: rust
funcao chao(ten):
    imprimir("Xin chao " + ten)
                ```
