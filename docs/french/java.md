# FranÃ§ais -> Java

Ã‰crivez du code avec des mots-clÃ©s franÃ§ais puis transpilez-le vers Python, JavaScript, Java et d'autres langages rÃ©els.

Real source file extension: `.java`

| Concept | Category | Native term | Aliases | Java output |
| --- | --- | --- | --- | --- |
| `switch` | `control_flow` | `basculer` | `basculer, switch` | `switch` |
| `case` | `control_flow` | `cas` | `cas, case` | `case` |
| `default` | `control_flow` | `defaut` | `defaut, default` | `default` |
| `interface` | `declaration` | `interface` | `interface` | `interface` |
| `enum` | `declaration` | `enumeration` | `enumeration, enum` | `enum` |
| `constructor` | `declaration` | `constructeur` | `constructeur, constructor` | `constructor` |
| `integer` | `types` | `entier` | `entier, integer` | `int` |
| `string_type` | `types` | `chaine type` | `chaine type, chaine_type, chainetype, string, string_type` | `String` |
| `boolean` | `types` | `booleen` | `booleen, boolean` | `boolean` |
| `array_type` | `types` | `tableau type` | `tableau type, tableau_type, tableautype, array, array_type` | `[]` |
| `dictionary` | `types` | `dictionnaire` | `dictionnaire, dictionary` | `Map` |
| `open_file` | `files` | `ouvrir fichier` | `ouvrir fichier, ouvrir_fichier, ouvrirfichier, open file, open_file` | `Files.newBufferedReader` |
| `read_file` | `files` | `lire fichier` | `lire fichier, lire_fichier, lirefichier, read file, read_file` | `Files.readString` |
| `write_file` | `files` | `ecrire fichier` | `ecrire fichier, ecrire_fichier, ecrirefichier, write file, write_file` | `Files.writeString` |
| `directory` | `files` | `repertoire` | `repertoire, directory` | `Files.list` |
| `path_type` | `files` | `chemin type` | `chemin type, chemin_type, chemintype, path, path_type` | `Path` |
| `request` | `networking` | `requete` | `requete, request` | `HttpRequest` |
| `response` | `networking` | `reponse` | `reponse, response` | `HttpResponse` |
| `http_get` | `networking` | `http obtenir` | `http obtenir, http_obtenir, httpobtenir, http get, http_get` | `HttpClient.GET` |
| `http_post` | `networking` | `http envoyer` | `http envoyer, http_envoyer, httpenvoyer, http post, http_post` | `HttpClient.POST` |
| `header` | `networking` | `en tete` | `en tete, en_tete, entete, header` | `header` |
| `status_code` | `networking` | `statut code` | `statut code, statut_code, statutcode, status code, status_code` | `statusCode` |
| `async` | `concurrency` | `asynchrone` | `asynchrone, async` | `async` |
| `await_result` | `concurrency` | `attendre resultat` | `attendre resultat, attendre_resultat, attendreresultat, await, await_result` | `await` |
| `thread` | `concurrency` | `fil` | `fil, thread` | `Thread` |
| `mutex` | `concurrency` | `mutex` | `mutex` | `Lock` |
| `exception` | `errors` | `exception` | `exception` | `Exception` |
| `warning_message` | `errors` | `avertissement message` | `avertissement message, avertissement_message, avertissementmessage, warning message, warning_message` | `Logger.warn` |
| `syntax_error` | `errors` | `syntaxe erreur` | `syntaxe erreur, syntaxe_erreur, syntaxeerreur, syntax error, syntax_error` | `syntax error` |
| `inheritance` | `oop` | `heritage` | `heritage, inheritance` | `extends` |
| `polymorphism` | `oop` | `polymorphisme` | `polymorphisme, polymorphism` | `polymorphism` |
| `lambda_expression` | `functional` | `lambda expression` | `lambda expression, lambda_expression, lambdaexpression` | `() ->` |
| `recursion` | `functional` | `recursion` | `recursion` | `recursion` |
| `database` | `database` | `base de donnees` | `base de donnees, base_de_donnees, basededonnees, database` | `DataSource` |
| `query` | `database` | `requete` | `requete, query` | `executeQuery` |
| `select` | `database` | `selectionner` | `selectionner, select` | `SELECT` |
| `insert` | `database` | `inserer` | `inserer, insert` | `INSERT` |
| `transaction` | `database` | `transaction` | `transaction` | `transaction` |
| `compile` | `tooling` | `compiler` | `compiler, compile` | `javac` |
| `build` | `tooling` | `construire` | `construire, build` | `gradle build` |
| `run` | `tooling` | `executer` | `executer, run` | `java` |
| `debug_tool` | `tooling` | `debuguer outil` | `debuguer outil, debuguer_outil, debugueroutil, debug, debug_tool` | `jdb` |
| `test_case` | `tooling` | `test cas` | `test cas, test_cas, testcas, test case, test_case` | `JUnit` |

## Example

```text
#nativelang: french
#target: java
fonction saluer(nom):
    afficher("Bonjour " + nom)

si vrai:
    saluer("monde")
```
