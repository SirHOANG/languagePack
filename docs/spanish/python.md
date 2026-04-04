# EspaÃ±ol -> Python

Escribe cÃ³digo con palabras clave en espaÃ±ol y transpÃ­lalo a Python, JavaScript, Java y otros lenguajes reales.

Real source file extension: `.py`

| Concept | Category | Native term | Aliases | Python output |
| --- | --- | --- | --- | --- |
| `switch` | `control_flow` | `cambiar` | `cambiar, switch` | `match` |
| `case` | `control_flow` | `caso` | `caso, case` | `case` |
| `default` | `control_flow` | `predeterminado` | `predeterminado, default` | `default` |
| `interface` | `declaration` | `interfaz` | `interfaz, interface` | `interface` |
| `enum` | `declaration` | `enumeracion` | `enumeracion, enum` | `enum` |
| `constructor` | `declaration` | `constructor` | `constructor` | `__init__` |
| `integer` | `types` | `entero` | `entero, integer` | `int` |
| `string_type` | `types` | `cadena tipo` | `cadena tipo, cadena_tipo, cadenatipo, string, string_type` | `str` |
| `boolean` | `types` | `booleano` | `booleano, boolean` | `bool` |
| `array_type` | `types` | `arreglo tipo` | `arreglo tipo, arreglo_tipo, arreglotipo, array, array_type` | `list` |
| `dictionary` | `types` | `diccionario` | `diccionario, dictionary` | `dict` |
| `open_file` | `files` | `abrir archivo` | `abrir archivo, abrir_archivo, abrirarchivo, open file, open_file` | `open` |
| `read_file` | `files` | `leer archivo` | `leer archivo, leer_archivo, leerarchivo, read file, read_file` | `read` |
| `write_file` | `files` | `escribir archivo` | `escribir archivo, escribir_archivo, escribirarchivo, write file, write_file` | `write` |
| `directory` | `files` | `directorio` | `directorio, directory` | `pathlib.Path` |
| `path_type` | `files` | `ruta tipo` | `ruta tipo, ruta_tipo, rutatipo, path, path_type` | `pathlib.Path` |
| `request` | `networking` | `solicitud` | `solicitud, request` | `requests.Request` |
| `response` | `networking` | `respuesta` | `respuesta, response` | `requests.Response` |
| `http_get` | `networking` | `http obtener` | `http obtener, http_obtener, httpobtener, http get, http_get` | `requests.get` |
| `http_post` | `networking` | `http enviar` | `http enviar, http_enviar, httpenviar, http post, http_post` | `requests.post` |
| `header` | `networking` | `encabezado` | `encabezado, header` | `header` |
| `status_code` | `networking` | `estado codigo` | `estado codigo, estado_codigo, estadocodigo, status code, status_code` | `status_code` |
| `async` | `concurrency` | `asincrono` | `asincrono, async` | `async` |
| `await_result` | `concurrency` | `esperar resultado` | `esperar resultado, esperar_resultado, esperarresultado, await, await_result` | `await` |
| `thread` | `concurrency` | `hilo` | `hilo, thread` | `threading.Thread` |
| `mutex` | `concurrency` | `mutex` | `mutex` | `threading.Lock` |
| `exception` | `errors` | `excepcion` | `excepcion, exception` | `Exception` |
| `warning_message` | `errors` | `advertencia mensaje` | `advertencia mensaje, advertencia_mensaje, advertenciamensaje, warning message, warning_message` | `warnings.warn` |
| `syntax_error` | `errors` | `sintaxis error` | `sintaxis error, sintaxis_error, sintaxiserror, syntax error, syntax_error` | `SyntaxError` |
| `inheritance` | `oop` | `herencia` | `herencia, inheritance` | `class Child(Base)` |
| `polymorphism` | `oop` | `polimorfismo` | `polimorfismo, polymorphism` | `polymorphism` |
| `lambda_expression` | `functional` | `lambda expresion` | `lambda expresion, lambda_expresion, lambdaexpresion, lambda expression, lambda_expression` | `lambda` |
| `recursion` | `functional` | `recursion` | `recursion` | `recursion` |
| `database` | `database` | `base de datos` | `base de datos, base_de_datos, basededatos, database` | `sqlite3` |
| `query` | `database` | `consulta` | `consulta, query` | `execute` |
| `select` | `database` | `seleccionar` | `seleccionar, select` | `SELECT` |
| `insert` | `database` | `insertar` | `insertar, insert` | `INSERT` |
| `transaction` | `database` | `transaccion` | `transaccion, transaction` | `commit/rollback` |
| `compile` | `tooling` | `compilar` | `compilar, compile` | `python -m py_compile` |
| `build` | `tooling` | `construir` | `construir, build` | `python -m build` |
| `run` | `tooling` | `ejecutar` | `ejecutar, run` | `python` |
| `debug_tool` | `tooling` | `depurar herramienta` | `depurar herramienta, depurar_herramienta, depurarherramienta, debug, debug_tool` | `pdb` |
| `test_case` | `tooling` | `prueba caso` | `prueba caso, prueba_caso, pruebacaso, test case, test_case` | `pytest` |

## Example

```text
#nativelang: spanish
#target: python
funcion saludar(nombre):
    imprimir("Hola " + nombre)

si verdadero:
    saludar("mundo")
```
