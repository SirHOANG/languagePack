# Deutsch -> C#

                NativeLang seed reference for writing German syntax that transpiles to C#.

                File extension: `.gcs`

                | Concept | Native alias | C# output |
                | --- | --- | --- |
                | `print` | `drucken` | `Console.WriteLine` |
| `if` | `wenn` | `if` |
| `else` | `sonst` | `else` |
| `function` | `funktion` | `void` |
| `return` | `zurueck` | `return` |
| `class` | `klasse` | `class` |
| `try` | `versuchen` | `try` |
| `catch` | `fangen` | `catch` |

                ## Minimal example

                ```text
                #nativelang: german
#target: csharp
funktion chao(ten):
    drucken("Xin chao " + ten)
                ```
