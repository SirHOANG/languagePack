# FranÃ§ais -> JavaScript

Ã‰crivez du code avec des mots-clÃ©s franÃ§ais puis transpilez-le vers Python, JavaScript, Java et d'autres langages rÃ©els.

Real source file extension: `.js`

| Concept | Category | Native term | Aliases | JavaScript output |
| --- | --- | --- | --- | --- |
| `switch` | `control_flow` | `basculer` | `basculer, switch` | `switch` |
| `case` | `control_flow` | `cas` | `cas, case` | `case` |
| `default` | `control_flow` | `defaut` | `defaut, default` | `default` |
| `interface` | `declaration` | `interface` | `interface` | `interface` |
| `enum` | `declaration` | `enumeration` | `enumeration, enum` | `enum` |
| `constructor` | `declaration` | `constructeur` | `constructeur, constructor` | `constructor` |
| `integer` | `types` | `entier` | `entier, integer` | `number` |
| `string_type` | `types` | `chaine type` | `chaine type, chaine_type, chainetype, string, string_type` | `string` |
| `boolean` | `types` | `booleen` | `booleen, boolean` | `boolean` |
| `array_type` | `types` | `tableau type` | `tableau type, tableau_type, tableautype, array, array_type` | `Array` |
| `dictionary` | `types` | `dictionnaire` | `dictionnaire, dictionary` | `Object` |
| `open_file` | `files` | `ouvrir fichier` | `ouvrir fichier, ouvrir_fichier, ouvrirfichier, open file, open_file` | `fs.openSync` |
| `read_file` | `files` | `lire fichier` | `lire fichier, lire_fichier, lirefichier, read file, read_file` | `fs.readFileSync` |
| `write_file` | `files` | `ecrire fichier` | `ecrire fichier, ecrire_fichier, ecrirefichier, write file, write_file` | `fs.writeFileSync` |
| `directory` | `files` | `repertoire` | `repertoire, directory` | `fs.readdirSync` |
| `path_type` | `files` | `chemin type` | `chemin type, chemin_type, chemintype, path, path_type` | `path` |
| `request` | `networking` | `requete` | `requete, request` | `Request` |
| `response` | `networking` | `reponse` | `reponse, response` | `Response` |
| `http_get` | `networking` | `http obtenir` | `http obtenir, http_obtenir, httpobtenir, http get, http_get` | `fetch` |
| `http_post` | `networking` | `http envoyer` | `http envoyer, http_envoyer, httpenvoyer, http post, http_post` | `fetch` |
| `header` | `networking` | `en tete` | `en tete, en_tete, entete, header` | `header` |
| `status_code` | `networking` | `statut code` | `statut code, statut_code, statutcode, status code, status_code` | `status` |
| `async` | `concurrency` | `asynchrone` | `asynchrone, async` | `async` |
| `await_result` | `concurrency` | `attendre resultat` | `attendre resultat, attendre_resultat, attendreresultat, await, await_result` | `await` |
| `thread` | `concurrency` | `fil` | `fil, thread` | `Worker` |
| `mutex` | `concurrency` | `mutex` | `mutex` | `Mutex` |
| `exception` | `errors` | `exception` | `exception` | `Error` |
| `warning_message` | `errors` | `avertissement message` | `avertissement message, avertissement_message, avertissementmessage, warning message, warning_message` | `console.warn` |
| `syntax_error` | `errors` | `syntaxe erreur` | `syntaxe erreur, syntaxe_erreur, syntaxeerreur, syntax error, syntax_error` | `SyntaxError` |
| `inheritance` | `oop` | `heritage` | `heritage, inheritance` | `extends` |
| `polymorphism` | `oop` | `polymorphisme` | `polymorphisme, polymorphism` | `polymorphism` |
| `lambda_expression` | `functional` | `lambda expression` | `lambda expression, lambda_expression, lambdaexpression` | `() =>` |
| `recursion` | `functional` | `recursion` | `recursion` | `recursion` |
| `database` | `database` | `base de donnees` | `base de donnees, base_de_donnees, basededonnees, database` | `db` |
| `query` | `database` | `requete` | `requete, query` | `query` |
| `select` | `database` | `selectionner` | `selectionner, select` | `SELECT` |
| `insert` | `database` | `inserer` | `inserer, insert` | `INSERT` |
| `transaction` | `database` | `transaction` | `transaction` | `transaction` |
| `compile` | `tooling` | `compiler` | `compiler, compile` | `npm run build` |
| `build` | `tooling` | `construire` | `construire, build` | `npm run build` |
| `run` | `tooling` | `executer` | `executer, run` | `node` |
| `debug_tool` | `tooling` | `debuguer outil` | `debuguer outil, debuguer_outil, debugueroutil, debug, debug_tool` | `debugger` |
| `test_case` | `tooling` | `test cas` | `test cas, test_cas, testcas, test case, test_case` | `vitest` |

## Example

```text
#nativelang: french
#target: javascript
fonction saluer(nom):
    afficher("Bonjour " + nom)

si vrai:
    saluer("monde")
```
