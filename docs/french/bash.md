# FranÃ§ais -> Bash

Ã‰crivez du code avec des mots-clÃ©s franÃ§ais puis transpilez-le vers Python, JavaScript, Java et d'autres langages rÃ©els.

Real source file extension: `.sh`

| Concept | Category | Native term | Aliases | Bash output |
| --- | --- | --- | --- | --- |
| `switch` | `control_flow` | `basculer` | `basculer, switch` | `case` |
| `case` | `control_flow` | `cas` | `cas, case` | `case` |
| `default` | `control_flow` | `defaut` | `defaut, default` | `default` |
| `interface` | `declaration` | `interface` | `interface` | `interface` |
| `enum` | `declaration` | `enumeration` | `enumeration, enum` | `enum` |
| `constructor` | `declaration` | `constructeur` | `constructeur, constructor` | `constructor` |
| `integer` | `types` | `entier` | `entier, integer` | `int` |
| `string_type` | `types` | `chaine type` | `chaine type, chaine_type, chainetype, string, string_type` | `string` |
| `boolean` | `types` | `booleen` | `booleen, boolean` | `bool` |
| `array_type` | `types` | `tableau type` | `tableau type, tableau_type, tableautype, array, array_type` | `array` |
| `dictionary` | `types` | `dictionnaire` | `dictionnaire, dictionary` | `dictionary` |
| `open_file` | `files` | `ouvrir fichier` | `ouvrir fichier, ouvrir_fichier, ouvrirfichier, open file, open_file` | `exec` |
| `read_file` | `files` | `lire fichier` | `lire fichier, lire_fichier, lirefichier, read file, read_file` | `cat` |
| `write_file` | `files` | `ecrire fichier` | `ecrire fichier, ecrire_fichier, ecrirefichier, write file, write_file` | `printf` |
| `directory` | `files` | `repertoire` | `repertoire, directory` | `ls` |
| `path_type` | `files` | `chemin type` | `chemin type, chemin_type, chemintype, path, path_type` | `$PATH` |
| `request` | `networking` | `requete` | `requete, request` | `curl request` |
| `response` | `networking` | `reponse` | `reponse, response` | `curl response` |
| `http_get` | `networking` | `http obtenir` | `http obtenir, http_obtenir, httpobtenir, http get, http_get` | `curl -X GET` |
| `http_post` | `networking` | `http envoyer` | `http envoyer, http_envoyer, httpenvoyer, http post, http_post` | `curl -X POST` |
| `header` | `networking` | `en tete` | `en tete, en_tete, entete, header` | `header` |
| `status_code` | `networking` | `statut code` | `statut code, statut_code, statutcode, status code, status_code` | `$?` |
| `async` | `concurrency` | `asynchrone` | `asynchrone, async` | `async` |
| `await_result` | `concurrency` | `attendre resultat` | `attendre resultat, attendre_resultat, attendreresultat, await, await_result` | `await` |
| `thread` | `concurrency` | `fil` | `fil, thread` | `thread` |
| `mutex` | `concurrency` | `mutex` | `mutex` | `mutex` |
| `exception` | `errors` | `exception` | `exception` | `exception` |
| `warning_message` | `errors` | `avertissement message` | `avertissement message, avertissement_message, avertissementmessage, warning message, warning_message` | `echo warning` |
| `syntax_error` | `errors` | `syntaxe erreur` | `syntaxe erreur, syntaxe_erreur, syntaxeerreur, syntax error, syntax_error` | `parse error` |
| `inheritance` | `oop` | `heritage` | `heritage, inheritance` | `inheritance` |
| `polymorphism` | `oop` | `polymorphisme` | `polymorphisme, polymorphism` | `polymorphism` |
| `lambda_expression` | `functional` | `lambda expression` | `lambda expression, lambda_expression, lambdaexpression` | `lambda` |
| `recursion` | `functional` | `recursion` | `recursion` | `recursion` |
| `database` | `database` | `base de donnees` | `base de donnees, base_de_donnees, basededonnees, database` | `sqlite3` |
| `query` | `database` | `requete` | `requete, query` | `sqlite3 query` |
| `select` | `database` | `selectionner` | `selectionner, select` | `SELECT` |
| `insert` | `database` | `inserer` | `inserer, insert` | `INSERT` |
| `transaction` | `database` | `transaction` | `transaction` | `transaction` |
| `compile` | `tooling` | `compiler` | `compiler, compile` | `bash -n` |
| `build` | `tooling` | `construire` | `construire, build` | `make` |
| `run` | `tooling` | `executer` | `executer, run` | `bash` |
| `debug_tool` | `tooling` | `debuguer outil` | `debuguer outil, debuguer_outil, debugueroutil, debug, debug_tool` | `set -x` |
| `test_case` | `tooling` | `test cas` | `test cas, test_cas, testcas, test case, test_case` | `bats` |

## Example

```text
#nativelang: french
#target: bash
fonction saluer(nom):
    afficher("Bonjour " + nom)

si vrai:
    saluer("monde")
```
