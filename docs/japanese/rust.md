# 日本語 -> Rust

                NativeLang seed reference for writing Japanese syntax that transpiles to Rust.

                File extension: `.jrs`

                | Concept | Native alias | Rust output |
                | --- | --- | --- |
                | `print` | `表示` | `println!` |
| `if` | `もし` | `if` |
| `else` | `それ以外` | `else` |
| `function` | `関数` | `fn` |
| `return` | `戻す` | `return` |
| `class` | `クラス` | `struct` |
| `try` | `試す` | `match` |
| `catch` | `捕まえる` | `unwrap_or_else` |

                ## Minimal example

                ```text
                #nativelang: japanese
#target: rust
関数 chao(ten):
    表示("Xin chao " + ten)
                ```
