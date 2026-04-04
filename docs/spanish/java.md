# EspaÃ±ol -> Java

Escribe cÃ³digo con palabras clave en espaÃ±ol y transpÃ­lalo a Python, JavaScript, Java y otros lenguajes reales.

Real source file extension: `.java`

| Concept | Category | Native term | Aliases | Java output |
| --- | --- | --- | --- | --- |
| `switch` | `control_flow` | `cambiar` | `cambiar, switch` | `switch` |
| `case` | `control_flow` | `caso` | `caso, case` | `case` |
| `default` | `control_flow` | `predeterminado` | `predeterminado, default` | `default` |
| `interface` | `declaration` | `interfaz` | `interfaz, interface` | `interface` |
| `enum` | `declaration` | `enumeracion` | `enumeracion, enum` | `enum` |
| `constructor` | `declaration` | `constructor` | `constructor` | `constructor` |
| `integer` | `types` | `entero` | `entero, integer` | `int` |
| `string_type` | `types` | `cadena tipo` | `cadena tipo, cadena_tipo, cadenatipo, string, string_type` | `String` |
| `boolean` | `types` | `booleano` | `booleano, boolean` | `boolean` |
| `array_type` | `types` | `arreglo tipo` | `arreglo tipo, arreglo_tipo, arreglotipo, array, array_type` | `[]` |
| `dictionary` | `types` | `diccionario` | `diccionario, dictionary` | `Map` |
| `open_file` | `files` | `abrir archivo` | `abrir archivo, abrir_archivo, abrirarchivo, open file, open_file` | `Files.newBufferedReader` |
| `read_file` | `files` | `leer archivo` | `leer archivo, leer_archivo, leerarchivo, read file, read_file` | `Files.readString` |
| `write_file` | `files` | `escribir archivo` | `escribir archivo, escribir_archivo, escribirarchivo, write file, write_file` | `Files.writeString` |
| `directory` | `files` | `directorio` | `directorio, directory` | `Files.list` |
| `path_type` | `files` | `ruta tipo` | `ruta tipo, ruta_tipo, rutatipo, path, path_type` | `Path` |
| `request` | `networking` | `solicitud` | `solicitud, request` | `HttpRequest` |
| `response` | `networking` | `respuesta` | `respuesta, response` | `HttpResponse` |
| `http_get` | `networking` | `http obtener` | `http obtener, http_obtener, httpobtener, http get, http_get` | `HttpClient.GET` |
| `http_post` | `networking` | `http enviar` | `http enviar, http_enviar, httpenviar, http post, http_post` | `HttpClient.POST` |
| `header` | `networking` | `encabezado` | `encabezado, header` | `header` |
| `status_code` | `networking` | `estado codigo` | `estado codigo, estado_codigo, estadocodigo, status code, status_code` | `statusCode` |
| `async` | `concurrency` | `asincrono` | `asincrono, async` | `async` |
| `await_result` | `concurrency` | `esperar resultado` | `esperar resultado, esperar_resultado, esperarresultado, await, await_result` | `await` |
| `thread` | `concurrency` | `hilo` | `hilo, thread` | `Thread` |
| `mutex` | `concurrency` | `mutex` | `mutex` | `Lock` |
| `exception` | `errors` | `excepcion` | `excepcion, exception` | `Exception` |
| `warning_message` | `errors` | `advertencia mensaje` | `advertencia mensaje, advertencia_mensaje, advertenciamensaje, warning message, warning_message` | `Logger.warn` |
| `syntax_error` | `errors` | `sintaxis error` | `sintaxis error, sintaxis_error, sintaxiserror, syntax error, syntax_error` | `syntax error` |
| `inheritance` | `oop` | `herencia` | `herencia, inheritance` | `extends` |
| `polymorphism` | `oop` | `polimorfismo` | `polimorfismo, polymorphism` | `polymorphism` |
| `lambda_expression` | `functional` | `lambda expresion` | `lambda expresion, lambda_expresion, lambdaexpresion, lambda expression, lambda_expression` | `() ->` |
| `recursion` | `functional` | `recursion` | `recursion` | `recursion` |
| `database` | `database` | `base de datos` | `base de datos, base_de_datos, basededatos, database` | `DataSource` |
| `query` | `database` | `consulta` | `consulta, query` | `executeQuery` |
| `select` | `database` | `seleccionar` | `seleccionar, select` | `SELECT` |
| `insert` | `database` | `insertar` | `insertar, insert` | `INSERT` |
| `transaction` | `database` | `transaccion` | `transaccion, transaction` | `transaction` |
| `compile` | `tooling` | `compilar` | `compilar, compile` | `javac` |
| `build` | `tooling` | `construir` | `construir, build` | `gradle build` |
| `run` | `tooling` | `ejecutar` | `ejecutar, run` | `java` |
| `debug_tool` | `tooling` | `depurar herramienta` | `depurar herramienta, depurar_herramienta, depurarherramienta, debug, debug_tool` | `jdb` |
| `test_case` | `tooling` | `prueba caso` | `prueba caso, prueba_caso, pruebacaso, test case, test_case` | `JUnit` |

## Example

```text
#nativelang: spanish
#target: java
funcion saludar(nombre):
    imprimir("Hola " + nombre)

si verdadero:
    saludar("mundo")
```
