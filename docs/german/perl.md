# Deutsch -> Perl

                NativeLang seed reference for writing German syntax that transpiles to Perl.

                File extension: `.gpl`

                | Concept | Native alias | Perl output |
                | --- | --- | --- |
                | `print` | `drucken` | `print` |
| `if` | `wenn` | `if` |
| `else` | `sonst` | `else` |
| `function` | `funktion` | `sub` |
| `return` | `zurueck` | `return` |
| `class` | `klasse` | `package` |
| `try` | `versuchen` | `eval` |
| `catch` | `fangen` | `catch` |

                ## Minimal example

                ```text
                #nativelang: german
#target: perl
funktion chao(ten):
    drucken("Xin chao " + ten)
                ```
