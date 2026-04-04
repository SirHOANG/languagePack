# EspaÃ±ol -> Rust

Escribe cÃ³digo con palabras clave en espaÃ±ol y transpÃ­lalo a Python, JavaScript, Java y otros lenguajes reales.

Real source file extension: `.rs`

| Concept | Category | Native term | Aliases | Rust output |
| --- | --- | --- | --- | --- |
| `switch` | `control_flow` | `cambiar` | `cambiar, switch` | `match` |
| `case` | `control_flow` | `caso` | `caso, case` | `case` |
| `default` | `control_flow` | `predeterminado` | `predeterminado, default` | `default` |
| `interface` | `declaration` | `interfaz` | `interfaz, interface` | `trait` |
| `enum` | `declaration` | `enumeracion` | `enumeracion, enum` | `enum` |
| `constructor` | `declaration` | `constructor` | `constructor` | `constructor` |
| `integer` | `types` | `entero` | `entero, integer` | `i32` |
| `string_type` | `types` | `cadena tipo` | `cadena tipo, cadena_tipo, cadenatipo, string, string_type` | `String` |
| `boolean` | `types` | `booleano` | `booleano, boolean` | `bool` |
| `array_type` | `types` | `arreglo tipo` | `arreglo tipo, arreglo_tipo, arreglotipo, array, array_type` | `Vec` |
| `dictionary` | `types` | `diccionario` | `diccionario, dictionary` | `HashMap` |
| `open_file` | `files` | `abrir archivo` | `abrir archivo, abrir_archivo, abrirarchivo, open file, open_file` | `File::open` |
| `read_file` | `files` | `leer archivo` | `leer archivo, leer_archivo, leerarchivo, read file, read_file` | `read_to_string` |
| `write_file` | `files` | `escribir archivo` | `escribir archivo, escribir_archivo, escribirarchivo, write file, write_file` | `write_all` |
| `directory` | `files` | `directorio` | `directorio, directory` | `directory` |
| `path_type` | `files` | `ruta tipo` | `ruta tipo, ruta_tipo, rutatipo, path, path_type` | `path` |
| `request` | `networking` | `solicitud` | `solicitud, request` | `request` |
| `response` | `networking` | `respuesta` | `respuesta, response` | `response` |
| `http_get` | `networking` | `http obtener` | `http obtener, http_obtener, httpobtener, http get, http_get` | `GET` |
| `http_post` | `networking` | `http enviar` | `http enviar, http_enviar, httpenviar, http post, http_post` | `POST` |
| `header` | `networking` | `encabezado` | `encabezado, header` | `header` |
| `status_code` | `networking` | `estado codigo` | `estado codigo, estado_codigo, estadocodigo, status code, status_code` | `status` |
| `async` | `concurrency` | `asincrono` | `asincrono, async` | `async` |
| `await_result` | `concurrency` | `esperar resultado` | `esperar resultado, esperar_resultado, esperarresultado, await, await_result` | `await` |
| `thread` | `concurrency` | `hilo` | `hilo, thread` | `std::thread` |
| `mutex` | `concurrency` | `mutex` | `mutex` | `Mutex` |
| `exception` | `errors` | `excepcion` | `excepcion, exception` | `Error` |
| `warning_message` | `errors` | `advertencia mensaje` | `advertencia mensaje, advertencia_mensaje, advertenciamensaje, warning message, warning_message` | `warning` |
| `syntax_error` | `errors` | `sintaxis error` | `sintaxis error, sintaxis_error, sintaxiserror, syntax error, syntax_error` | `syntax error` |
| `inheritance` | `oop` | `herencia` | `herencia, inheritance` | `inheritance` |
| `polymorphism` | `oop` | `polimorfismo` | `polimorfismo, polymorphism` | `polymorphism` |
| `lambda_expression` | `functional` | `lambda expresion` | `lambda expresion, lambda_expresion, lambdaexpresion, lambda expression, lambda_expression` | `lambda` |
| `recursion` | `functional` | `recursion` | `recursion` | `recursion` |
| `database` | `database` | `base de datos` | `base de datos, base_de_datos, basededatos, database` | `database` |
| `query` | `database` | `consulta` | `consulta, query` | `query` |
| `select` | `database` | `seleccionar` | `seleccionar, select` | `SELECT` |
| `insert` | `database` | `insertar` | `insertar, insert` | `INSERT` |
| `transaction` | `database` | `transaccion` | `transaccion, transaction` | `transaction` |
| `compile` | `tooling` | `compilar` | `compilar, compile` | `cargo build` |
| `build` | `tooling` | `construir` | `construir, build` | `cargo build` |
| `run` | `tooling` | `ejecutar` | `ejecutar, run` | `cargo run` |
| `debug_tool` | `tooling` | `depurar herramienta` | `depurar herramienta, depurar_herramienta, depurarherramienta, debug, debug_tool` | `debug` |
| `test_case` | `tooling` | `prueba caso` | `prueba caso, prueba_caso, pruebacaso, test case, test_case` | `cargo test` |

## Example

```text
#nativelang: spanish
#target: rust
funcion saludar(nombre):
    imprimir("Hola " + nombre)

si verdadero:
    saludar("mundo")
```
