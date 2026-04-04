# FranÃ§ais -> Python

Ã‰crivez du code avec des mots-clÃ©s franÃ§ais puis transpilez-le vers Python, JavaScript, Java et d'autres langages rÃ©els.

Real source file extension: `.py`

| Concept | Category | Native term | Aliases | Python output |
| --- | --- | --- | --- | --- |
| `switch` | `control_flow` | `basculer` | `basculer, switch` | `match` |
| `case` | `control_flow` | `cas` | `cas, case` | `case` |
| `default` | `control_flow` | `defaut` | `defaut, default` | `default` |
| `interface` | `declaration` | `interface` | `interface` | `interface` |
| `enum` | `declaration` | `enumeration` | `enumeration, enum` | `enum` |
| `constructor` | `declaration` | `constructeur` | `constructeur, constructor` | `__init__` |
| `integer` | `types` | `entier` | `entier, integer` | `int` |
| `string_type` | `types` | `chaine type` | `chaine type, chaine_type, chainetype, string, string_type` | `str` |
| `boolean` | `types` | `booleen` | `booleen, boolean` | `bool` |
| `array_type` | `types` | `tableau type` | `tableau type, tableau_type, tableautype, array, array_type` | `list` |
| `dictionary` | `types` | `dictionnaire` | `dictionnaire, dictionary` | `dict` |
| `open_file` | `files` | `ouvrir fichier` | `ouvrir fichier, ouvrir_fichier, ouvrirfichier, open file, open_file` | `open` |
| `read_file` | `files` | `lire fichier` | `lire fichier, lire_fichier, lirefichier, read file, read_file` | `read` |
| `write_file` | `files` | `ecrire fichier` | `ecrire fichier, ecrire_fichier, ecrirefichier, write file, write_file` | `write` |
| `directory` | `files` | `repertoire` | `repertoire, directory` | `pathlib.Path` |
| `path_type` | `files` | `chemin type` | `chemin type, chemin_type, chemintype, path, path_type` | `pathlib.Path` |
| `request` | `networking` | `requete` | `requete, request` | `requests.Request` |
| `response` | `networking` | `reponse` | `reponse, response` | `requests.Response` |
| `http_get` | `networking` | `http obtenir` | `http obtenir, http_obtenir, httpobtenir, http get, http_get` | `requests.get` |
| `http_post` | `networking` | `http envoyer` | `http envoyer, http_envoyer, httpenvoyer, http post, http_post` | `requests.post` |
| `header` | `networking` | `en tete` | `en tete, en_tete, entete, header` | `header` |
| `status_code` | `networking` | `statut code` | `statut code, statut_code, statutcode, status code, status_code` | `status_code` |
| `async` | `concurrency` | `asynchrone` | `asynchrone, async` | `async` |
| `await_result` | `concurrency` | `attendre resultat` | `attendre resultat, attendre_resultat, attendreresultat, await, await_result` | `await` |
| `thread` | `concurrency` | `fil` | `fil, thread` | `threading.Thread` |
| `mutex` | `concurrency` | `mutex` | `mutex` | `threading.Lock` |
| `exception` | `errors` | `exception` | `exception` | `Exception` |
| `warning_message` | `errors` | `avertissement message` | `avertissement message, avertissement_message, avertissementmessage, warning message, warning_message` | `warnings.warn` |
| `syntax_error` | `errors` | `syntaxe erreur` | `syntaxe erreur, syntaxe_erreur, syntaxeerreur, syntax error, syntax_error` | `SyntaxError` |
| `inheritance` | `oop` | `heritage` | `heritage, inheritance` | `class Child(Base)` |
| `polymorphism` | `oop` | `polymorphisme` | `polymorphisme, polymorphism` | `polymorphism` |
| `lambda_expression` | `functional` | `lambda expression` | `lambda expression, lambda_expression, lambdaexpression` | `lambda` |
| `recursion` | `functional` | `recursion` | `recursion` | `recursion` |
| `database` | `database` | `base de donnees` | `base de donnees, base_de_donnees, basededonnees, database` | `sqlite3` |
| `query` | `database` | `requete` | `requete, query` | `execute` |
| `select` | `database` | `selectionner` | `selectionner, select` | `SELECT` |
| `insert` | `database` | `inserer` | `inserer, insert` | `INSERT` |
| `transaction` | `database` | `transaction` | `transaction` | `commit/rollback` |
| `compile` | `tooling` | `compiler` | `compiler, compile` | `python -m py_compile` |
| `build` | `tooling` | `construire` | `construire, build` | `python -m build` |
| `run` | `tooling` | `executer` | `executer, run` | `python` |
| `debug_tool` | `tooling` | `debuguer outil` | `debuguer outil, debuguer_outil, debugueroutil, debug, debug_tool` | `pdb` |
| `test_case` | `tooling` | `test cas` | `test cas, test_cas, testcas, test case, test_case` | `pytest` |

## Example

```text
#nativelang: french
#target: python
fonction saluer(nom):
    afficher("Bonjour " + nom)

si vrai:
    saluer("monde")
```
