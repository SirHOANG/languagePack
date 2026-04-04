# Deutsch -> Rust

                NativeLang seed reference for writing German syntax that transpiles to Rust.

                File extension: `.grs`

                | Concept | Native alias | Rust output |
                | --- | --- | --- |
                | `print` | `drucken` | `println!` |
| `if` | `wenn` | `if` |
| `else` | `sonst` | `else` |
| `function` | `funktion` | `fn` |
| `return` | `zurueck` | `return` |
| `class` | `klasse` | `struct` |
| `try` | `versuchen` | `match` |
| `catch` | `fangen` | `unwrap_or_else` |

                ## Minimal example

                ```text
                #nativelang: german
#target: rust
funktion chao(ten):
    drucken("Xin chao " + ten)
                ```
