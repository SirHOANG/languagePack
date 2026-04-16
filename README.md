# LanguagePack

LanguagePack is the installable product.
NativeLang is the C++ transpiler core inside that product.

Developers can write with localized keywords, built-ins, and documentation terms, then transpile to standard languages such as Python, JavaScript, Java, Go, Rust, Ruby, PHP, Swift, Kotlin, R, Dart, Perl, Haskell, Scala, Bash, C, C++, and C#.

This repository currently ships:
- `30` source-language packs
- `20` target-language packs
- `568` categorized programming concepts per language
- localized setup message catalogs
- generated references for every source/target pairing
- a shared concept-centric global lexicon database in `lang/lexicon.json`

## Build

```bash
cmake -S . -B build
cmake --build build
ctest --test-dir build
```

## Install

```text
pip install languagepack
py -m pip install languagepack         (Windows)
python3 -m pip install languagepack    (Linux/macOS)
npm install -g languagepack            (Node.js users)
curl -fsSL https://raw.githubusercontent.com/SirHOANG/LanguagePack/main/installer/install.sh | sh
irm https://raw.githubusercontent.com/SirHOANG/LanguagePack/main/installer/install.ps1 | iex
```

After installing, run `languagepack init`.

## Hybrid Real-File Mode

Write native-language code directly inside real source files such as `.py`, `.js`, `.ts`, and `.cpp`.

```python
# nativelang: vietnamese
# target: python
in ra("Xin chao")
```

```bash
languagepack transpile hello.py
languagepack run hello.py
```

By default, LanguagePack writes a sidecar output like `hello.generated.py` so the original source file is not overwritten.

## Final Phase Docs

- [Architecture](docs/architecture.md)
- [Hybrid Real Files](docs/hybrid-real-files.md)
- [VS Code Integration](docs/ide-vscode.md)
- [Final Expansion Phase](docs/final-expansion-phase.md)
- [Examples Matrix](docs/examples-matrix.md)
- [Lexicon Engine](docs/lexicon-engine.md)
- [Lexicon Samples](docs/lexicon-samples.md)
- [README Plan](docs/readme-plan.md)
- [Expansion Plan](docs/expansion-plan.md)

## Language List

| Native name | English name | Script | Vocabulary terms | Reference | Python quick start |
| --- | --- | --- | --- | --- | --- |
| Tiếng Việt | Vietnamese | Latin | 568 | [reference](docs/vietnamese/reference.md) | [python](docs/vietnamese/python.md) |
| Português | Portuguese | Latin | 568 | [reference](docs/portuguese/reference.md) | [python](docs/portuguese/python.md) |
| Español | Spanish | Latin | 568 | [reference](docs/spanish/reference.md) | [python](docs/spanish/python.md) |
| 中文 | Chinese (Simplified) | Han | 568 | [reference](docs/chinese-simplified/reference.md) | [python](docs/chinese-simplified/python.md) |
| 繁體中文 | Chinese (Traditional) | Han | 568 | [reference](docs/chinese-traditional/reference.md) | [python](docs/chinese-traditional/python.md) |
| 日本語 | Japanese | Kana+Kanji | 568 | [reference](docs/japanese/reference.md) | [python](docs/japanese/python.md) |
| 한국어 | Korean | Hangul | 568 | [reference](docs/korean/reference.md) | [python](docs/korean/python.md) |
| العربية | Arabic | Arabic | 568 | [reference](docs/arabic/reference.md) | [python](docs/arabic/python.md) |
| हिन्दी | Hindi | Devanagari | 568 | [reference](docs/hindi/reference.md) | [python](docs/hindi/python.md) |
| বাংলা | Bengali | Bengali | 568 | [reference](docs/bengali/reference.md) | [python](docs/bengali/python.md) |
| اردو | Urdu | Arabic | 568 | [reference](docs/urdu/reference.md) | [python](docs/urdu/python.md) |
| Français | French | Latin | 568 | [reference](docs/french/reference.md) | [python](docs/french/python.md) |
| Deutsch | German | Latin | 568 | [reference](docs/german/reference.md) | [python](docs/german/python.md) |
| Italiano | Italian | Latin | 568 | [reference](docs/italian/reference.md) | [python](docs/italian/python.md) |
| Русский | Russian | Cyrillic | 568 | [reference](docs/russian/reference.md) | [python](docs/russian/python.md) |
| Türkçe | Turkish | Latin | 568 | [reference](docs/turkish/reference.md) | [python](docs/turkish/python.md) |
| Bahasa Indonesia | Indonesian | Latin | 568 | [reference](docs/indonesian/reference.md) | [python](docs/indonesian/python.md) |
| Bahasa Melayu | Malay | Latin | 568 | [reference](docs/malay/reference.md) | [python](docs/malay/python.md) |
| ไทย | Thai | Thai | 568 | [reference](docs/thai/reference.md) | [python](docs/thai/python.md) |
| Tagalog | Tagalog | Latin | 568 | [reference](docs/tagalog/reference.md) | [python](docs/tagalog/python.md) |
| فارسی | Persian | Arabic | 568 | [reference](docs/persian/reference.md) | [python](docs/persian/python.md) |
| Kiswahili | Swahili | Latin | 568 | [reference](docs/swahili/reference.md) | [python](docs/swahili/python.md) |
| Polski | Polish | Latin | 568 | [reference](docs/polish/reference.md) | [python](docs/polish/python.md) |
| Nederlands | Dutch | Latin | 568 | [reference](docs/dutch/reference.md) | [python](docs/dutch/python.md) |
| Українська | Ukrainian | Cyrillic | 568 | [reference](docs/ukrainian/reference.md) | [python](docs/ukrainian/python.md) |
| Română | Romanian | Latin | 568 | [reference](docs/romanian/reference.md) | [python](docs/romanian/python.md) |
| Čeština | Czech | Latin | 568 | [reference](docs/czech/reference.md) | [python](docs/czech/python.md) |
| Magyar | Hungarian | Latin | 568 | [reference](docs/hungarian/reference.md) | [python](docs/hungarian/python.md) |
| Ελληνικά | Greek | Greek | 568 | [reference](docs/greek/reference.md) | [python](docs/greek/python.md) |
| עברית | Hebrew | Hebrew | 568 | [reference](docs/hebrew/reference.md) | [python](docs/hebrew/python.md) |

## Localized Quick Start

## Tiếng Việt

Viết mã bằng từ khóa tiếng Việt rồi chuyển sang Python, JavaScript, Java và các ngôn ngữ lập trình thật khác.

```text
#nativelang: vietnamese
#target: python
ham chao(ten):
    in("Xin chào " + ten)

neu dung:
    chao("thế giới")
```

Docs: [reference](docs/vietnamese/reference.md), [Python](docs/vietnamese/python.md)

## Português

Escreva código com palavras-chave em português e transpile para Python, JavaScript, Java e outras linguagens reais.

```text
#nativelang: portuguese
#target: python
funcao saudar(nome):
    imprimir("Olá " + nome)

se verdadeiro:
    saudar("mundo")
```

Docs: [reference](docs/portuguese/reference.md), [Python](docs/portuguese/python.md)

## Español

Escribe código con palabras clave en español y transpílalo a Python, JavaScript, Java y otros lenguajes reales.

```text
#nativelang: spanish
#target: python
funcion saludar(nombre):
    imprimir("Hola " + nombre)

si verdadero:
    saludar("mundo")
```

Docs: [reference](docs/spanish/reference.md), [Python](docs/spanish/python.md)

## 中文

使用中文关键字编写代码，再转译到 Python、JavaScript、Java 等真实编程语言。

```text
#nativelang: chinese-simplified
#target: python
函数 问候(名字):
    打印("你好 " + 名字)

如果 真:
    问候("世界")
```

Docs: [reference](docs/chinese-simplified/reference.md), [Python](docs/chinese-simplified/python.md)

## 繁體中文

使用繁體中文關鍵字撰寫程式，再轉譯成 Python、JavaScript、Java 等真實語言。

```text
#nativelang: chinese-traditional
#target: python
函數 問候(名字):
    列印("你好 " + 名字)

如果 真:
    問候("世界")
```

Docs: [reference](docs/chinese-traditional/reference.md), [Python](docs/chinese-traditional/python.md)

## 日本語

日本語のキーワードでコードを書き、Python、JavaScript、Java などの実用言語へ変換できます。

```text
#nativelang: japanese
#target: python
関数 あいさつ(なまえ):
    表示("こんにちは " + なまえ)

もし 真:
    あいさつ("世界")
```

Docs: [reference](docs/japanese/reference.md), [Python](docs/japanese/python.md)

## 한국어

한국어 키워드로 코드를 작성하고 Python, JavaScript, Java 같은 실제 언어로 변환할 수 있습니다.

```text
#nativelang: korean
#target: python
함수 인사(이름):
    출력("안녕하세요 " + 이름)

만약 참:
    인사("세계")
```

Docs: [reference](docs/korean/reference.md), [Python](docs/korean/python.md)

## العربية

اكتب الشيفرة بكلمات عربية ثم حوّلها إلى Python وJavaScript وJava ولغات برمجة حقيقية أخرى.

```text
#nativelang: arabic
#target: python
دالة رحب(اسم):
    اطبع("مرحبا " + اسم)

اذا صحيح:
    رحب("العالم")
```

Docs: [reference](docs/arabic/reference.md), [Python](docs/arabic/python.md)

## हिन्दी

हिन्दी कुंजीशब्दों से कोड लिखें और उसे Python, JavaScript, Java जैसी वास्तविक भाषाओं में बदलें।

```text
#nativelang: hindi
#target: python
फलन नमस्ते(नाम):
    छापो("नमस्ते " + नाम)

यदि सत्य:
    नमस्ते("दुनिया")
```

Docs: [reference](docs/hindi/reference.md), [Python](docs/hindi/python.md)

## বাংলা

বাংলা কীওয়ার্ড দিয়ে কোড লিখে Python, JavaScript, Java সহ বাস্তব ভাষায় রূপান্তর করুন।

```text
#nativelang: bengali
#target: python
ফাংশন অভিবাদন(নাম):
    ছাপাও("হ্যালো " + নাম)

যদি সত্য:
    অভিবাদন("বিশ্ব")
```

Docs: [reference](docs/bengali/reference.md), [Python](docs/bengali/python.md)

## اردو

اردو کلیدی الفاظ کے ساتھ کوڈ لکھیں اور اسے Python، JavaScript، Java اور دوسری حقیقی زبانوں میں بدلیں۔

```text
#nativelang: urdu
#target: python
فنکشن سلام(نام):
    پرنٹ("سلام " + نام)

اگر سچ:
    سلام("دنیا")
```

Docs: [reference](docs/urdu/reference.md), [Python](docs/urdu/python.md)

## Français

Écrivez du code avec des mots-clés français puis transpilez-le vers Python, JavaScript, Java et d'autres langages réels.

```text
#nativelang: french
#target: python
fonction saluer(nom):
    afficher("Bonjour " + nom)

si vrai:
    saluer("monde")
```

Docs: [reference](docs/french/reference.md), [Python](docs/french/python.md)

## Deutsch

Schreiben Sie Code mit deutschen Schlüsselwörtern und wandeln Sie ihn in Python, JavaScript, Java und andere echte Sprachen um.

```text
#nativelang: german
#target: python
funktion gruessen(name):
    ausgeben("Hallo " + name)

wenn wahr:
    gruessen("Welt")
```

Docs: [reference](docs/german/reference.md), [Python](docs/german/python.md)

## Italiano

Scrivi codice con parole chiave italiane e trasformalo in Python, JavaScript, Java e altri linguaggi reali.

```text
#nativelang: italian
#target: python
funzione saluta(nome):
    stampa("Ciao " + nome)

se vero:
    saluta("mondo")
```

Docs: [reference](docs/italian/reference.md), [Python](docs/italian/python.md)

## Русский

Пишите код с русскими ключевыми словами и переводите его в Python, JavaScript, Java и другие реальные языки.

```text
#nativelang: russian
#target: python
функция приветствовать(имя):
    печать("Привет " + имя)

если истина:
    приветствовать("мир")
```

Docs: [reference](docs/russian/reference.md), [Python](docs/russian/python.md)

## Türkçe

Türkçe anahtar kelimelerle kod yazın ve bunu Python, JavaScript, Java ve diğer gerçek dillere dönüştürün.

```text
#nativelang: turkish
#target: python
fonksiyon selamla(isim):
    yazdir("Merhaba " + isim)

eger dogru:
    selamla("dünya")
```

Docs: [reference](docs/turkish/reference.md), [Python](docs/turkish/python.md)

## Bahasa Indonesia

Tulis kode dengan kata kunci Bahasa Indonesia lalu transpile ke Python, JavaScript, Java, dan bahasa nyata lainnya.

```text
#nativelang: indonesian
#target: python
fungsi sapa(nama):
    cetak("Halo " + nama)

jika benar:
    sapa("dunia")
```

Docs: [reference](docs/indonesian/reference.md), [Python](docs/indonesian/python.md)

## Bahasa Melayu

Tulis kod dengan kata kunci Bahasa Melayu dan transpile ke Python, JavaScript, Java serta bahasa sebenar yang lain.

```text
#nativelang: malay
#target: python
fungsi sapa(nama):
    cetak("Halo " + nama)

jika benar:
    sapa("dunia")
```

Docs: [reference](docs/malay/reference.md), [Python](docs/malay/python.md)

## ไทย

เขียนโค้ดด้วยคีย์เวิร์ดภาษาไทย แล้วแปลงไปเป็น Python, JavaScript, Java และภาษาโปรแกรมจริงอื่น ๆ

```text
#nativelang: thai
#target: python
ฟังก์ชัน ทักทาย(ชื่อ):
    พิมพ์("สวัสดี " + ชื่อ)

ถ้า จริง:
    ทักทาย("โลก")
```

Docs: [reference](docs/thai/reference.md), [Python](docs/thai/python.md)

## Tagalog

Sumulat ng code gamit ang mga salitang Tagalog at i-transpile ito sa Python, JavaScript, Java, at iba pang totoong wika ng programming.

```text
#nativelang: tagalog
#target: python
gawain bumati(pangalan):
    iprint("Kamusta " + pangalan)

kung totoo:
    bumati("mundo")
```

Docs: [reference](docs/tagalog/reference.md), [Python](docs/tagalog/python.md)

## فارسی

کد را با واژه‌های فارسی بنویسید و آن را به Python، JavaScript، Java و زبان‌های واقعی دیگر تبدیل کنید.

```text
#nativelang: persian
#target: python
تابع درود(نام):
    چاپ("سلام " + نام)

اگر درست:
    درود("جهان")
```

Docs: [reference](docs/persian/reference.md), [Python](docs/persian/python.md)

## Kiswahili

Andika msimbo kwa maneno ya Kiswahili kisha ubadilishe kwenda Python, JavaScript, Java na lugha nyingine halisi.

```text
#nativelang: swahili
#target: python
kazi salimia(jina):
    chapisha("Habari " + jina)

ikiwa kweli:
    salimia("dunia")
```

Docs: [reference](docs/swahili/reference.md), [Python](docs/swahili/python.md)

## Polski

Pisz kod z polskimi słowami kluczowymi i transpile'uj go do Python, JavaScript, Java oraz innych prawdziwych języków.

```text
#nativelang: polish
#target: python
funkcja przywitaj(imię):
    drukuj("Witaj " + imię)

jezeli prawda:
    przywitaj("świecie")
```

Docs: [reference](docs/polish/reference.md), [Python](docs/polish/python.md)

## Nederlands

Schrijf code met Nederlandse sleutelwoorden en transpileer die naar Python, JavaScript, Java en andere echte talen.

```text
#nativelang: dutch
#target: python
functie begroet(naam):
    afdrukken("Hallo " + naam)

als waar:
    begroet("wereld")
```

Docs: [reference](docs/dutch/reference.md), [Python](docs/dutch/python.md)

## Українська

Пишіть код українськими ключовими словами та перетворюйте його на Python, JavaScript, Java й інші реальні мови.

```text
#nativelang: ukrainian
#target: python
функція привітати(імя):
    друк("Привіт " + імя)

якщо істина:
    привітати("світ")
```

Docs: [reference](docs/ukrainian/reference.md), [Python](docs/ukrainian/python.md)

## Română

Scrie cod cu cuvinte-cheie în română și transpilează-l către Python, JavaScript, Java și alte limbaje reale.

```text
#nativelang: romanian
#target: python
functie saluta(nume):
    afiseaza("Salut " + nume)

daca adevarat:
    saluta("lume")
```

Docs: [reference](docs/romanian/reference.md), [Python](docs/romanian/python.md)

## Čeština

Pište kód s českými klíčovými slovy a převádějte jej do Pythonu, JavaScriptu, Javy a dalších skutečných jazyků.

```text
#nativelang: czech
#target: python
funkce pozdrav(jmeno):
    tiskni("Ahoj " + jmeno)

pokud pravda:
    pozdrav("světe")
```

Docs: [reference](docs/czech/reference.md), [Python](docs/czech/python.md)

## Magyar

Írjon kódot magyar kulcsszavakkal, majd alakítsa át Pythonra, JavaScriptté, Javává és más valódi nyelvekre.

```text
#nativelang: hungarian
#target: python
fuggveny köszönt(név):
    kiir("Szia " + név)

ha igaz:
    köszönt("világ")
```

Docs: [reference](docs/hungarian/reference.md), [Python](docs/hungarian/python.md)

## Ελληνικά

Γράψτε κώδικα με ελληνικές λέξεις-κλειδιά και μετατρέψτε τον σε Python, JavaScript, Java και άλλες πραγματικές γλώσσες.

```text
#nativelang: greek
#target: python
συναρτηση χαιρετα(ονομα):
    εκτυπωσε("Γεια " + ονομα)

αν αληθες:
    χαιρετα("κόσμε")
```

Docs: [reference](docs/greek/reference.md), [Python](docs/greek/python.md)

## עברית

כתבו קוד עם מילות מפתח בעברית והמירו אותו ל-Python, JavaScript, Java ושפות אמיתיות נוספות.

```text
#nativelang: hebrew
#target: python
פונקציה ברך(שם):
    הדפס("שלום " + שם)

אם אמת:
    ברך("עולם")
```

Docs: [reference](docs/hebrew/reference.md), [Python](docs/hebrew/python.md)
