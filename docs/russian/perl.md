# Русский -> Perl

                NativeLang seed reference for writing Russian syntax that transpiles to Perl.

                File extension: `.rpl`

                | Concept | Native alias | Perl output |
                | --- | --- | --- |
                | `print` | `печать` | `print` |
| `if` | `если` | `if` |
| `else` | `иначе` | `else` |
| `function` | `функция` | `sub` |
| `return` | `вернуть` | `return` |
| `class` | `класс` | `package` |
| `try` | `попробовать` | `eval` |
| `catch` | `поймать` | `catch` |

                ## Minimal example

                ```text
                #nativelang: russian
#target: perl
функция chao(ten):
    печать("Xin chao " + ten)
                ```
