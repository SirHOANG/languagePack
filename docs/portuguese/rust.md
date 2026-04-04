# PortuguÃªs -> Rust

Escreva cÃ³digo com palavras-chave em portuguÃªs e transpile para Python, JavaScript, Java e outras linguagens reais.

Real source file extension: `.rs`

| Concept | Category | Native term | Aliases | Rust output |
| --- | --- | --- | --- | --- |
| `switch` | `control_flow` | `trocar` | `trocar, switch` | `match` |
| `case` | `control_flow` | `caso` | `caso, case` | `case` |
| `default` | `control_flow` | `padrao` | `padrao, default` | `default` |
| `interface` | `declaration` | `interface` | `interface` | `trait` |
| `enum` | `declaration` | `enumeracao` | `enumeracao, enum` | `enum` |
| `constructor` | `declaration` | `construtor` | `construtor, constructor` | `constructor` |
| `integer` | `types` | `inteiro` | `inteiro, integer` | `i32` |
| `string_type` | `types` | `texto tipo` | `texto tipo, texto_tipo, textotipo, string, string_type` | `String` |
| `boolean` | `types` | `booleano` | `booleano, boolean` | `bool` |
| `array_type` | `types` | `vetor tipo` | `vetor tipo, vetor_tipo, vetortipo, array, array_type` | `Vec` |
| `dictionary` | `types` | `dicionario` | `dicionario, dictionary` | `HashMap` |
| `open_file` | `files` | `abrir arquivo` | `abrir arquivo, abrir_arquivo, abrirarquivo, open file, open_file` | `File::open` |
| `read_file` | `files` | `ler arquivo` | `ler arquivo, ler_arquivo, lerarquivo, read file, read_file` | `read_to_string` |
| `write_file` | `files` | `escrever arquivo` | `escrever arquivo, escrever_arquivo, escreverarquivo, write file, write_file` | `write_all` |
| `directory` | `files` | `diretorio` | `diretorio, directory` | `directory` |
| `path_type` | `files` | `caminho tipo` | `caminho tipo, caminho_tipo, caminhotipo, path, path_type` | `path` |
| `request` | `networking` | `requisicao` | `requisicao, request` | `request` |
| `response` | `networking` | `resposta` | `resposta, response` | `response` |
| `http_get` | `networking` | `http obter` | `http obter, http_obter, httpobter, http get, http_get` | `GET` |
| `http_post` | `networking` | `http enviar` | `http enviar, http_enviar, httpenviar, http post, http_post` | `POST` |
| `header` | `networking` | `cabecalho` | `cabecalho, header` | `header` |
| `status_code` | `networking` | `estado codigo` | `estado codigo, estado_codigo, estadocodigo, status code, status_code` | `status` |
| `async` | `concurrency` | `assincrono` | `assincrono, async` | `async` |
| `await_result` | `concurrency` | `esperar resultado` | `esperar resultado, esperar_resultado, esperarresultado, await, await_result` | `await` |
| `thread` | `concurrency` | `thread` | `thread` | `std::thread` |
| `mutex` | `concurrency` | `mutex` | `mutex` | `Mutex` |
| `exception` | `errors` | `excecao` | `excecao, exception` | `Error` |
| `warning_message` | `errors` | `aviso mensagem` | `aviso mensagem, aviso_mensagem, avisomensagem, warning message, warning_message` | `warning` |
| `syntax_error` | `errors` | `sintaxe erro` | `sintaxe erro, sintaxe_erro, sintaxeerro, syntax error, syntax_error` | `syntax error` |
| `inheritance` | `oop` | `heranca` | `heranca, inheritance` | `inheritance` |
| `polymorphism` | `oop` | `polimorfismo` | `polimorfismo, polymorphism` | `polymorphism` |
| `lambda_expression` | `functional` | `lambda expressao` | `lambda expressao, lambda_expressao, lambdaexpressao, lambda expression, lambda_expression` | `lambda` |
| `recursion` | `functional` | `recursao` | `recursao, recursion` | `recursion` |
| `database` | `database` | `banco de dados` | `banco de dados, banco_de_dados, bancodedados, database` | `database` |
| `query` | `database` | `consulta` | `consulta, query` | `query` |
| `select` | `database` | `selecionar` | `selecionar, select` | `SELECT` |
| `insert` | `database` | `inserir` | `inserir, insert` | `INSERT` |
| `transaction` | `database` | `transacao` | `transacao, transaction` | `transaction` |
| `compile` | `tooling` | `compilar` | `compilar, compile` | `cargo build` |
| `build` | `tooling` | `compilar pacote` | `compilar pacote, compilar_pacote, compilarpacote, build` | `cargo build` |
| `run` | `tooling` | `executar` | `executar, run` | `cargo run` |
| `debug_tool` | `tooling` | `depurar ferramenta` | `depurar ferramenta, depurar_ferramenta, depurarferramenta, debug, debug_tool` | `debug` |
| `test_case` | `tooling` | `teste caso` | `teste caso, teste_caso, testecaso, test case, test_case` | `cargo test` |

## Example

```text
#nativelang: portuguese
#target: rust
funcao saudar(nome):
    imprimir("OlÃ¡ " + nome)

se verdadeiro:
    saudar("mundo")
```
