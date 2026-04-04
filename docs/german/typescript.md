# Deutsch -> TypeScript

                NativeLang seed reference for writing German syntax that transpiles to TypeScript.

                File extension: `.gts`

                | Concept | Native alias | TypeScript output |
                | --- | --- | --- |
                | `print` | `drucken` | `console.log` |
| `if` | `wenn` | `if` |
| `else` | `sonst` | `else` |
| `function` | `funktion` | `function` |
| `return` | `zurueck` | `return` |
| `class` | `klasse` | `class` |
| `try` | `versuchen` | `try` |
| `catch` | `fangen` | `catch` |

                ## Minimal example

                ```text
                #nativelang: german
#target: typescript
funktion chao(ten):
    drucken("Xin chao " + ten)
                ```
