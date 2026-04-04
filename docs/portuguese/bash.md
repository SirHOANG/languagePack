# PortuguÃªs -> Bash

Escreva cÃ³digo com palavras-chave em portuguÃªs e transpile para Python, JavaScript, Java e outras linguagens reais.

Real source file extension: `.sh`

| Concept | Category | Native term | Aliases | Bash output |
| --- | --- | --- | --- | --- |
| `switch` | `control_flow` | `trocar` | `trocar, switch` | `case` |
| `case` | `control_flow` | `caso` | `caso, case` | `case` |
| `default` | `control_flow` | `padrao` | `padrao, default` | `default` |
| `interface` | `declaration` | `interface` | `interface` | `interface` |
| `enum` | `declaration` | `enumeracao` | `enumeracao, enum` | `enum` |
| `constructor` | `declaration` | `construtor` | `construtor, constructor` | `constructor` |
| `integer` | `types` | `inteiro` | `inteiro, integer` | `int` |
| `string_type` | `types` | `texto tipo` | `texto tipo, texto_tipo, textotipo, string, string_type` | `string` |
| `boolean` | `types` | `booleano` | `booleano, boolean` | `bool` |
| `array_type` | `types` | `vetor tipo` | `vetor tipo, vetor_tipo, vetortipo, array, array_type` | `array` |
| `dictionary` | `types` | `dicionario` | `dicionario, dictionary` | `dictionary` |
| `open_file` | `files` | `abrir arquivo` | `abrir arquivo, abrir_arquivo, abrirarquivo, open file, open_file` | `exec` |
| `read_file` | `files` | `ler arquivo` | `ler arquivo, ler_arquivo, lerarquivo, read file, read_file` | `cat` |
| `write_file` | `files` | `escrever arquivo` | `escrever arquivo, escrever_arquivo, escreverarquivo, write file, write_file` | `printf` |
| `directory` | `files` | `diretorio` | `diretorio, directory` | `ls` |
| `path_type` | `files` | `caminho tipo` | `caminho tipo, caminho_tipo, caminhotipo, path, path_type` | `$PATH` |
| `request` | `networking` | `requisicao` | `requisicao, request` | `curl request` |
| `response` | `networking` | `resposta` | `resposta, response` | `curl response` |
| `http_get` | `networking` | `http obter` | `http obter, http_obter, httpobter, http get, http_get` | `curl -X GET` |
| `http_post` | `networking` | `http enviar` | `http enviar, http_enviar, httpenviar, http post, http_post` | `curl -X POST` |
| `header` | `networking` | `cabecalho` | `cabecalho, header` | `header` |
| `status_code` | `networking` | `estado codigo` | `estado codigo, estado_codigo, estadocodigo, status code, status_code` | `$?` |
| `async` | `concurrency` | `assincrono` | `assincrono, async` | `async` |
| `await_result` | `concurrency` | `esperar resultado` | `esperar resultado, esperar_resultado, esperarresultado, await, await_result` | `await` |
| `thread` | `concurrency` | `thread` | `thread` | `thread` |
| `mutex` | `concurrency` | `mutex` | `mutex` | `mutex` |
| `exception` | `errors` | `excecao` | `excecao, exception` | `exception` |
| `warning_message` | `errors` | `aviso mensagem` | `aviso mensagem, aviso_mensagem, avisomensagem, warning message, warning_message` | `echo warning` |
| `syntax_error` | `errors` | `sintaxe erro` | `sintaxe erro, sintaxe_erro, sintaxeerro, syntax error, syntax_error` | `parse error` |
| `inheritance` | `oop` | `heranca` | `heranca, inheritance` | `inheritance` |
| `polymorphism` | `oop` | `polimorfismo` | `polimorfismo, polymorphism` | `polymorphism` |
| `lambda_expression` | `functional` | `lambda expressao` | `lambda expressao, lambda_expressao, lambdaexpressao, lambda expression, lambda_expression` | `lambda` |
| `recursion` | `functional` | `recursao` | `recursao, recursion` | `recursion` |
| `database` | `database` | `banco de dados` | `banco de dados, banco_de_dados, bancodedados, database` | `sqlite3` |
| `query` | `database` | `consulta` | `consulta, query` | `sqlite3 query` |
| `select` | `database` | `selecionar` | `selecionar, select` | `SELECT` |
| `insert` | `database` | `inserir` | `inserir, insert` | `INSERT` |
| `transaction` | `database` | `transacao` | `transacao, transaction` | `transaction` |
| `compile` | `tooling` | `compilar` | `compilar, compile` | `bash -n` |
| `build` | `tooling` | `compilar pacote` | `compilar pacote, compilar_pacote, compilarpacote, build` | `make` |
| `run` | `tooling` | `executar` | `executar, run` | `bash` |
| `debug_tool` | `tooling` | `depurar ferramenta` | `depurar ferramenta, depurar_ferramenta, depurarferramenta, debug, debug_tool` | `set -x` |
| `test_case` | `tooling` | `teste caso` | `teste caso, teste_caso, testecaso, test case, test_case` | `bats` |

## Example

```text
#nativelang: portuguese
#target: bash
funcao saudar(nome):
    imprimir("OlÃ¡ " + nome)

se verdadeiro:
    saudar("mundo")
```
