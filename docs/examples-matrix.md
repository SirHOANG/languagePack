# Examples Matrix

This file defines the example contract for the final LanguagePack architecture.

The first two code blocks in each section are LanguagePack source forms:

- English-authored source
- native-language authored source

The last block is the expected target-language output that the final emitter must generate.
For structurally different targets such as C, Java, C#, Go, and Haskell, this output is the canonical emitter contract for the parser-backed final phase.

## Python -> Vietnamese

English source:

```text
#languagepack: english
#target: python
function greet(name):
    print("Hello " + name)

if true:
    greet("world")
```

Native source:

```text
#nativelang: vietnamese
#target: python
ham chao(ten):
    in("Xin chào " + ten)

neu dung:
    chao("thế giới")
```

Mapping:

- `function -> ham -> def`
- `print -> in -> print`
- `if -> neu -> if`
- `true -> dung -> True`

Transpiled output:

```python
def chao(ten):
    print("Xin chào " + ten)

if True:
    chao("thế giới")
```

## Lua -> Arabic

English source:

```text
#languagepack: english
#target: lua
function greet(name):
    print("Hello " + name)

if true:
    greet("world")
```

Native source:

```text
#nativelang: arabic
#target: lua
دالة رحب(اسم):
    اطبع("مرحبا " + اسم)

اذا صحيح:
    رحب("العالم")
```

Mapping:

- `function -> دالة -> function`
- `print -> اطبع -> print`
- `if -> اذا -> if`
- `true -> صحيح -> true`

Transpiled output:

```lua
function رحب(اسم)
    print("مرحبا " .. اسم)
end

if true then
    رحب("العالم")
end
```

## C -> Polish

English source:

```text
#languagepack: english
#target: c
function greet(name):
    print("Hello " + name)

if true:
    greet("world")
```

Native source:

```text
#nativelang: polish
#target: c
funkcja przywitaj(imię):
    drukuj("Witaj " + imię)

jezeli prawda:
    przywitaj("świecie")
```

Mapping:

- `function -> funkcja -> void`
- `print -> drukuj -> printf`
- `if -> jezeli -> if`
- `true -> prawda -> true`

Transpiled output:

```c
#include <stdbool.h>
#include <stdio.h>

void przywitaj(const char* imie) {
    printf("Witaj %s\n", imie);
}

int main(void) {
    if (true) {
        przywitaj("świecie");
    }
    return 0;
}
```

## C++ -> Japanese

English source:

```text
#languagepack: english
#target: cpp
function greet(name):
    print("Hello " + name)

if true:
    greet("world")
```

Native source:

```text
#nativelang: japanese
#target: cpp
関数 あいさつ(なまえ):
    表示("こんにちは " + なまえ)

もし 真:
    あいさつ("世界")
```

Mapping:

- `function -> 関数 -> auto`
- `print -> 表示 -> std::cout`
- `if -> もし -> if`
- `true -> 真 -> true`

Transpiled output:

```cpp
#include <iostream>
#include <string>

auto あいさつ(const std::string& なまえ) -> void {
    std::cout << "こんにちは " << なまえ << std::endl;
}

int main() {
    if (true) {
        あいさつ("世界");
    }
    return 0;
}
```

## C# -> Spanish

English source:

```text
#languagepack: english
#target: csharp
function greet(name):
    print("Hello " + name)

if true:
    greet("world")
```

Native source:

```text
#nativelang: spanish
#target: csharp
funcion saludar(nombre):
    imprimir("Hola " + nombre)

si verdadero:
    saludar("mundo")
```

Mapping:

- `function -> funcion -> void`
- `print -> imprimir -> Console.WriteLine`
- `if -> si -> if`
- `true -> verdadero -> true`

Transpiled output:

```csharp
using System;

public static class Programa
{
    public static void Saludar(string nombre)
    {
        Console.WriteLine("Hola " + nombre);
    }

    public static void Main()
    {
        if (true)
        {
            Saludar("mundo");
        }
    }
}
```

## Java -> Chinese Simplified

English source:

```text
#languagepack: english
#target: java
function greet(name):
    print("Hello " + name)

if true:
    greet("world")
```

Native source:

```text
#nativelang: chinese-simplified
#target: java
函数 问候(名字):
    打印("你好 " + 名字)

如果 真:
    问候("世界")
```

Mapping:

- `function -> 函数 -> static void`
- `print -> 打印 -> System.out.println`
- `if -> 如果 -> if`
- `true -> 真 -> true`

Transpiled output:

```java
public final class Main {
    static void 问候(String 名字) {
        System.out.println("你好 " + 名字);
    }

    public static void main(String[] args) {
        if (true) {
            问候("世界");
        }
    }
}
```

## JavaScript -> Hindi

English source:

```text
#languagepack: english
#target: javascript
function greet(name):
    print("Hello " + name)

if true:
    greet("world")
```

Native source:

```text
#nativelang: hindi
#target: javascript
फलन नमस्ते(नाम):
    छापो("नमस्ते " + नाम)

यदि सत्य:
    नमस्ते("दुनिया")
```

Mapping:

- `function -> फलन -> function`
- `print -> छापो -> console.log`
- `if -> यदि -> if`
- `true -> सत्य -> true`

Transpiled output:

```javascript
function नमस्ते(नाम) {
  console.log("नमस्ते " + नाम);
}

if (true) {
  नमस्ते("दुनिया");
}
```

## TypeScript -> Korean

English source:

```text
#languagepack: english
#target: typescript
function greet(name):
    print("Hello " + name)

if true:
    greet("world")
```

Native source:

```text
#nativelang: korean
#target: typescript
함수 인사(이름):
    출력("안녕하세요 " + 이름)

만약 참:
    인사("세계")
```

Mapping:

- `function -> 함수 -> function`
- `print -> 출력 -> console.log`
- `if -> 만약 -> if`
- `true -> 참 -> true`

Transpiled output:

```typescript
function 인사(이름: string): void {
  console.log("안녕하세요 " + 이름);
}

if (true) {
  인사("세계");
}
```

## Ruby -> Portuguese

English source:

```text
#languagepack: english
#target: ruby
function greet(name):
    print("Hello " + name)

if true:
    greet("world")
```

Native source:

```text
#nativelang: portuguese
#target: ruby
funcao saudar(nome):
    imprimir("Olá " + nome)

se verdadeiro:
    saudar("mundo")
```

Mapping:

- `function -> funcao -> def`
- `print -> imprimir -> puts`
- `if -> se -> if`
- `true -> verdadeiro -> true`

Transpiled output:

```ruby
def saudar(nome)
  puts("Olá " + nome)
end

if true
  saudar("mundo")
end
```

## Dart -> Turkish

English source:

```text
#languagepack: english
#target: dart
function greet(name):
    print("Hello " + name)

if true:
    greet("world")
```

Native source:

```text
#nativelang: turkish
#target: dart
fonksiyon selamla(isim):
    yazdir("Merhaba " + isim)

eger dogru:
    selamla("dünya")
```

Mapping:

- `function -> fonksiyon -> void`
- `print -> yazdir -> print`
- `if -> eger -> if`
- `true -> dogru -> true`

Transpiled output:

```dart
void selamla(String isim) {
  print("Merhaba " + isim);
}

void main() {
  if (true) {
    selamla("dünya");
  }
}
```

## Go -> Indonesian

English source:

```text
#languagepack: english
#target: go
function greet(name):
    print("Hello " + name)

if true:
    greet("world")
```

Native source:

```text
#nativelang: indonesian
#target: go
fungsi sapa(nama):
    cetak("Halo " + nama)

jika benar:
    sapa("dunia")
```

Mapping:

- `function -> fungsi -> func`
- `print -> cetak -> fmt.Println`
- `if -> jika -> if`
- `true -> benar -> true`

Transpiled output:

```go
package main

import "fmt"

func sapa(nama string) {
    fmt.Println("Halo " + nama)
}

func main() {
    if true {
        sapa("dunia")
    }
}
```

## Haskell -> Bengali

English source:

```text
#languagepack: english
#target: haskell
function greet(name):
    print("Hello " + name)

if true:
    greet("world")
```

Native source:

```text
#nativelang: bengali
#target: haskell
ফাংশন অভিবাদন(নাম):
    ছাপাও("হ্যালো " + নাম)

যদি সত্য:
    অভিবাদন("বিশ্ব")
```

Mapping:

- `function -> ফাংশন -> let`
- `print -> ছাপাও -> putStrLn`
- `if -> যদি -> if`
- `true -> সত্য -> True`

Transpiled output:

```haskell
main :: IO ()
main = do
  let অভিবাদন নাম = putStrLn ("হ্যালো " ++ নাম)
  if True
    then অভিবাদন "বিশ্ব"
    else pure ()
```
