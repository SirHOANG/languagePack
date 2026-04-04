from __future__ import annotations

import json
import textwrap
from pathlib import Path


ROOT = Path(__file__).resolve().parent.parent


def pack(native_name, english_name, short_code, aliases, concepts):
    return {
        "native_name": native_name,
        "english_name": english_name,
        "short_code": short_code,
        "aliases": aliases,
        "concepts": concepts,
    }


SOURCE_PACKS = {
    "vietnamese": pack(
        "Tiếng Việt",
        "Vietnamese",
        "v",
        ["vietnamese", "tiếng việt", "tieng viet", "viet", "vi"],
        {
            "print": ["in", "in ra", "in_ra"],
            "input": ["nhap", "nhap vao"],
            "if": ["neu"],
            "else": ["khac", "neu khong"],
            "for": ["cho", "voi moi"],
            "while": ["trong khi", "trong_khi"],
            "function": ["ham"],
            "return": ["tra ve", "tra_ve"],
            "import": ["nhap tu", "nhap_tu"],
            "true": ["dung"],
            "false": ["sai"],
            "null": ["rong", "khong co"],
            "and": ["va"],
            "or": ["hoac"],
            "not": ["khong"],
            "in": ["trong"],
            "is": ["la"],
            "length": ["do dai", "do_dai"],
            "type": ["kieu"],
            "range": ["pham vi", "pham_vi"],
            "append": ["them"],
            "remove": ["xoa"],
            "try": ["thu"],
            "catch": ["bat"],
            "class": ["lop"],
        },
    ),
    "portuguese": pack(
        "Português",
        "Portuguese",
        "p",
        ["portuguese", "português", "portugues", "pt", "brasil"],
        {
            "print": ["imprimir"],
            "input": ["entrada"],
            "if": ["se"],
            "else": ["senao", "senão"],
            "for": ["para"],
            "while": ["enquanto"],
            "function": ["funcao", "função"],
            "return": ["retornar"],
            "import": ["importar"],
            "true": ["verdadeiro"],
            "false": ["falso"],
            "null": ["nulo"],
            "and": ["e"],
            "or": ["ou"],
            "not": ["nao", "não"],
            "in": ["em"],
            "is": ["eh", "é"],
            "length": ["tamanho"],
            "type": ["tipo"],
            "range": ["intervalo"],
            "append": ["adicionar"],
            "remove": ["remover"],
            "try": ["tentar"],
            "catch": ["capturar"],
            "class": ["classe"],
        },
    ),
    "spanish": pack(
        "Español",
        "Spanish",
        "s",
        ["spanish", "español", "espanol", "es"],
        {
            "print": ["imprimir"],
            "input": ["entrada"],
            "if": ["si", "sí"],
            "else": ["sino"],
            "for": ["para"],
            "while": ["mientras"],
            "function": ["funcion", "función"],
            "return": ["devolver"],
            "import": ["importar"],
            "true": ["verdadero"],
            "false": ["falso"],
            "null": ["nulo"],
            "and": ["y"],
            "or": ["o"],
            "not": ["no"],
            "in": ["en"],
            "is": ["es"],
            "length": ["longitud"],
            "type": ["tipo"],
            "range": ["rango"],
            "append": ["agregar"],
            "remove": ["eliminar"],
            "try": ["intentar"],
            "catch": ["capturar"],
            "class": ["clase"],
        },
    ),
    "chinese-simplified": pack(
        "中文",
        "Chinese (Simplified)",
        "c",
        ["chinese", "simplified chinese", "中文", "zh", "zh-cn"],
        {
            "print": ["打印"],
            "input": ["输入"],
            "if": ["如果"],
            "else": ["否则"],
            "for": ["为"],
            "while": ["当"],
            "function": ["函数"],
            "return": ["返回"],
            "import": ["导入"],
            "true": ["真"],
            "false": ["假"],
            "null": ["空"],
            "and": ["和"],
            "or": ["或"],
            "not": ["非"],
            "in": ["在"],
            "is": ["是"],
            "length": ["长度"],
            "type": ["类型"],
            "range": ["范围"],
            "append": ["添加"],
            "remove": ["删除"],
            "try": ["尝试"],
            "catch": ["捕获"],
            "class": ["类"],
        },
    ),
    "chinese-traditional": pack(
        "繁體中文",
        "Chinese (Traditional)",
        "ct",
        ["traditional chinese", "繁體中文", "zh-tw"],
        {
            "print": ["列印"],
            "input": ["輸入"],
            "if": ["如果"],
            "else": ["否則"],
            "for": ["為"],
            "while": ["當"],
            "function": ["函數"],
            "return": ["返回"],
            "import": ["匯入"],
            "true": ["真"],
            "false": ["假"],
            "null": ["空"],
            "and": ["和"],
            "or": ["或"],
            "not": ["非"],
            "in": ["在"],
            "is": ["是"],
            "length": ["長度"],
            "type": ["類型"],
            "range": ["範圍"],
            "append": ["新增"],
            "remove": ["刪除"],
            "try": ["嘗試"],
            "catch": ["捕獲"],
            "class": ["類"],
        },
    ),
    "japanese": pack(
        "日本語",
        "Japanese",
        "j",
        ["japanese", "日本語", "ja"],
        {
            "print": ["表示", "表示する"],
            "input": ["入力"],
            "if": ["もし"],
            "else": ["それ以外"],
            "for": ["ため"],
            "while": ["間"],
            "function": ["関数"],
            "return": ["戻す"],
            "import": ["取込", "取り込む"],
            "true": ["真"],
            "false": ["偽"],
            "null": ["無"],
            "and": ["かつ"],
            "or": ["または"],
            "not": ["ない"],
            "in": ["中"],
            "is": ["です"],
            "length": ["長さ"],
            "type": ["型"],
            "range": ["範囲"],
            "append": ["追加"],
            "remove": ["削除"],
            "try": ["試す"],
            "catch": ["捕まえる"],
            "class": ["クラス"],
        },
    ),
    "korean": pack(
        "한국어",
        "Korean",
        "k",
        ["korean", "한국어", "ko"],
        {
            "print": ["출력"],
            "input": ["입력"],
            "if": ["만약"],
            "else": ["아니면"],
            "for": ["반복"],
            "while": ["동안"],
            "function": ["함수"],
            "return": ["반환"],
            "import": ["가져오기"],
            "true": ["참"],
            "false": ["거짓"],
            "null": ["널"],
            "and": ["그리고"],
            "or": ["또는"],
            "not": ["아니다"],
            "in": ["안에"],
            "is": ["이다"],
            "length": ["길이"],
            "type": ["유형"],
            "range": ["범위"],
            "append": ["추가"],
            "remove": ["제거"],
            "try": ["시도"],
            "catch": ["잡기"],
            "class": ["클래스"],
        },
    ),
    "arabic": pack(
        "العربية",
        "Arabic",
        "a",
        ["arabic", "العربية", "ar"],
        {
            "print": ["اطبع"],
            "input": ["ادخال"],
            "if": ["اذا"],
            "else": ["والا"],
            "for": ["لاجل"],
            "while": ["بينما"],
            "function": ["دالة"],
            "return": ["ارجع"],
            "import": ["استورد"],
            "true": ["صحيح"],
            "false": ["خطأ"],
            "null": ["فارغ"],
            "and": ["و"],
            "or": ["او"],
            "not": ["ليس"],
            "in": ["في"],
            "is": ["هو"],
            "length": ["طول"],
            "type": ["نوع"],
            "range": ["مدى"],
            "append": ["اضف"],
            "remove": ["ازل"],
            "try": ["حاول"],
            "catch": ["امسك"],
            "class": ["صنف"],
        },
    ),
    "french": pack(
        "Français",
        "French",
        "f",
        ["french", "français", "francais", "fr"],
        {
            "print": ["afficher", "imprimer"],
            "input": ["entree", "entrée"],
            "if": ["si"],
            "else": ["sinon"],
            "for": ["pour"],
            "while": ["tant que", "tant_que"],
            "function": ["fonction"],
            "return": ["retourner"],
            "import": ["importer"],
            "true": ["vrai"],
            "false": ["faux"],
            "null": ["nul"],
            "and": ["et"],
            "or": ["ou"],
            "not": ["non"],
            "in": ["dans"],
            "is": ["est"],
            "length": ["longueur"],
            "type": ["type"],
            "range": ["plage"],
            "append": ["ajouter"],
            "remove": ["supprimer"],
            "try": ["essayer"],
            "catch": ["attraper"],
            "class": ["classe"],
        },
    ),
    "german": pack(
        "Deutsch",
        "German",
        "g",
        ["german", "deutsch", "de"],
        {
            "print": ["drucken", "ausgeben"],
            "input": ["eingabe"],
            "if": ["wenn"],
            "else": ["sonst"],
            "for": ["fuer", "für"],
            "while": ["waehrend", "während"],
            "function": ["funktion"],
            "return": ["zurueck", "zurück"],
            "import": ["importieren"],
            "true": ["wahr"],
            "false": ["falsch"],
            "null": ["null"],
            "and": ["und"],
            "or": ["oder"],
            "not": ["nicht"],
            "in": ["in"],
            "is": ["ist"],
            "length": ["laenge", "länge"],
            "type": ["typ"],
            "range": ["bereich"],
            "append": ["anfuegen", "anfügen"],
            "remove": ["entfernen"],
            "try": ["versuchen"],
            "catch": ["fangen"],
            "class": ["klasse"],
        },
    ),
    "russian": pack(
        "Русский",
        "Russian",
        "r",
        ["russian", "русский", "ru"],
        {
            "print": ["печать"],
            "input": ["ввод"],
            "if": ["если"],
            "else": ["иначе"],
            "for": ["для"],
            "while": ["пока"],
            "function": ["функция"],
            "return": ["вернуть"],
            "import": ["импорт"],
            "true": ["истина"],
            "false": ["ложь"],
            "null": ["ноль"],
            "and": ["и"],
            "or": ["или"],
            "not": ["не"],
            "in": ["в"],
            "is": ["есть"],
            "length": ["длина"],
            "type": ["тип"],
            "range": ["диапазон"],
            "append": ["добавить"],
            "remove": ["удалить"],
            "try": ["попробовать"],
            "catch": ["поймать"],
            "class": ["класс"],
        },
    ),
}


TARGET_PACKS = {
    "python": {
        "display_name": "Python",
        "output_extension": ".py",
        "runtime_commands": ["python"],
        "line_comments": ["#"],
        "block_comments": [],
        "concepts": {"print": "print", "input": "input", "if": "if", "else": "else", "for": "for", "while": "while", "function": "def", "return": "return", "import": "import", "true": "True", "false": "False", "null": "None", "and": "and", "or": "or", "not": "not", "in": "in", "is": "is", "length": "len", "type": "type", "range": "range", "append": "append", "remove": "remove", "try": "try", "catch": "except", "class": "class"},
    },
    "javascript": {
        "display_name": "JavaScript",
        "output_extension": ".js",
        "runtime_commands": ["node"],
        "line_comments": ["//"],
        "block_comments": [["/*", "*/"]],
        "concepts": {"print": "console.log", "input": "prompt", "if": "if", "else": "else", "for": "for", "while": "while", "function": "function", "return": "return", "import": "import", "true": "true", "false": "false", "null": "null", "and": "&&", "or": "||", "not": "!", "in": "in", "is": "===", "length": "length", "type": "typeof", "range": "range", "append": "push", "remove": "splice", "try": "try", "catch": "catch", "class": "class"},
    },
    "typescript": {
        "display_name": "TypeScript",
        "output_extension": ".ts",
        "runtime_commands": ["node"],
        "line_comments": ["//"],
        "block_comments": [["/*", "*/"]],
        "concepts": {"print": "console.log", "input": "prompt", "if": "if", "else": "else", "for": "for", "while": "while", "function": "function", "return": "return", "import": "import", "true": "true", "false": "false", "null": "null", "and": "&&", "or": "||", "not": "!", "in": "in", "is": "===", "length": "length", "type": "typeof", "range": "range", "append": "push", "remove": "splice", "try": "try", "catch": "catch", "class": "class"},
    },
    "lua": {
        "display_name": "Lua",
        "output_extension": ".lua",
        "runtime_commands": ["lua"],
        "line_comments": ["--"],
        "block_comments": [["--[[", "]]"]],
        "concepts": {"print": "print", "input": "io.read", "if": "if", "else": "else", "for": "for", "while": "while", "function": "function", "return": "return", "import": "require", "true": "true", "false": "false", "null": "nil", "and": "and", "or": "or", "not": "not", "in": "in", "is": "==", "length": "#", "type": "type", "range": "range", "append": "table.insert", "remove": "table.remove", "try": "pcall", "catch": "xpcall", "class": "class"},
    },
    "java": {
        "display_name": "Java",
        "output_extension": ".java",
        "runtime_commands": ["java"],
        "line_comments": ["//"],
        "block_comments": [["/*", "*/"]],
        "concepts": {"print": "System.out.println", "input": "scanner.nextLine", "if": "if", "else": "else", "for": "for", "while": "while", "function": "void", "return": "return", "import": "import", "true": "true", "false": "false", "null": "null", "and": "&&", "or": "||", "not": "!", "in": "in", "is": "==", "length": "length", "type": "getClass", "range": "IntStream.range", "append": "add", "remove": "remove", "try": "try", "catch": "catch", "class": "class"},
    },
    "c": {
        "display_name": "C",
        "output_extension": ".c",
        "runtime_commands": [],
        "line_comments": ["//"],
        "block_comments": [["/*", "*/"]],
        "concepts": {"print": "printf", "input": "scanf", "if": "if", "else": "else", "for": "for", "while": "while", "function": "void", "return": "return", "import": "#include", "true": "1", "false": "0", "null": "NULL", "and": "&&", "or": "||", "not": "!", "in": "in", "is": "==", "length": "strlen", "type": "typeof", "range": "range", "append": "append", "remove": "remove", "try": "try", "catch": "catch", "class": "struct"},
    },
    "cpp": {
        "display_name": "C++",
        "output_extension": ".cpp",
        "runtime_commands": [],
        "line_comments": ["//"],
        "block_comments": [["/*", "*/"]],
        "concepts": {"print": "std::cout", "input": "std::cin", "if": "if", "else": "else", "for": "for", "while": "while", "function": "auto", "return": "return", "import": "#include", "true": "true", "false": "false", "null": "nullptr", "and": "&&", "or": "||", "not": "!", "in": "in", "is": "==", "length": "size", "type": "typeid", "range": "range", "append": "push_back", "remove": "erase", "try": "try", "catch": "catch", "class": "class"},
    },
    "csharp": {
        "display_name": "C#",
        "output_extension": ".cs",
        "runtime_commands": ["dotnet"],
        "line_comments": ["//"],
        "block_comments": [["/*", "*/"]],
        "concepts": {"print": "Console.WriteLine", "input": "Console.ReadLine", "if": "if", "else": "else", "for": "for", "while": "while", "function": "void", "return": "return", "import": "using", "true": "true", "false": "false", "null": "null", "and": "&&", "or": "||", "not": "!", "in": "in", "is": "is", "length": "Length", "type": "GetType", "range": "Enumerable.Range", "append": "Add", "remove": "Remove", "try": "try", "catch": "catch", "class": "class"},
    },
    "go": {
        "display_name": "Go",
        "output_extension": ".go",
        "runtime_commands": ["go"],
        "line_comments": ["//"],
        "block_comments": [["/*", "*/"]],
        "concepts": {"print": "fmt.Println", "input": "fmt.Scanln", "if": "if", "else": "else", "for": "for", "while": "for", "function": "func", "return": "return", "import": "import", "true": "true", "false": "false", "null": "nil", "and": "&&", "or": "||", "not": "!", "in": "range", "is": "==", "length": "len", "type": "any", "range": "range", "append": "append", "remove": "remove", "try": "defer", "catch": "recover", "class": "struct"},
    },
    "rust": {
        "display_name": "Rust",
        "output_extension": ".rs",
        "runtime_commands": ["cargo"],
        "line_comments": ["//"],
        "block_comments": [["/*", "*/"]],
        "concepts": {"print": "println!", "input": "read_line", "if": "if", "else": "else", "for": "for", "while": "while", "function": "fn", "return": "return", "import": "use", "true": "true", "false": "false", "null": "None", "and": "&&", "or": "||", "not": "!", "in": "in", "is": "==", "length": "len", "type": "type_of", "range": "..", "append": "push", "remove": "remove", "try": "match", "catch": "unwrap_or_else", "class": "struct"},
    },
    "ruby": {
        "display_name": "Ruby",
        "output_extension": ".rb",
        "runtime_commands": ["ruby"],
        "line_comments": ["#"],
        "block_comments": [["=begin", "=end"]],
        "concepts": {"print": "puts", "input": "gets", "if": "if", "else": "else", "for": "for", "while": "while", "function": "def", "return": "return", "import": "require", "true": "true", "false": "false", "null": "nil", "and": "and", "or": "or", "not": "not", "in": "in", "is": "==", "length": "length", "type": "class", "range": "..", "append": "push", "remove": "delete", "try": "begin", "catch": "rescue", "class": "class"},
    },
    "php": {
        "display_name": "PHP",
        "output_extension": ".php",
        "runtime_commands": ["php"],
        "line_comments": ["//", "#"],
        "block_comments": [["/*", "*/"]],
        "concepts": {"print": "echo", "input": "readline", "if": "if", "else": "else", "for": "for", "while": "while", "function": "function", "return": "return", "import": "include", "true": "true", "false": "false", "null": "null", "and": "&&", "or": "||", "not": "!", "in": "in_array", "is": "===", "length": "count", "type": "gettype", "range": "range", "append": "array_push", "remove": "unset", "try": "try", "catch": "catch", "class": "class"},
    },
    "swift": {
        "display_name": "Swift",
        "output_extension": ".swift",
        "runtime_commands": ["swift"],
        "line_comments": ["//"],
        "block_comments": [["/*", "*/"]],
        "concepts": {"print": "print", "input": "readLine", "if": "if", "else": "else", "for": "for", "while": "while", "function": "func", "return": "return", "import": "import", "true": "true", "false": "false", "null": "nil", "and": "&&", "or": "||", "not": "!", "in": "in", "is": "is", "length": "count", "type": "type(of:)", "range": "...", "append": "append", "remove": "remove", "try": "do", "catch": "catch", "class": "class"},
    },
    "kotlin": {
        "display_name": "Kotlin",
        "output_extension": ".kt",
        "runtime_commands": ["kotlin"],
        "line_comments": ["//"],
        "block_comments": [["/*", "*/"]],
        "concepts": {"print": "println", "input": "readLine", "if": "if", "else": "else", "for": "for", "while": "while", "function": "fun", "return": "return", "import": "import", "true": "true", "false": "false", "null": "null", "and": "&&", "or": "||", "not": "!", "in": "in", "is": "is", "length": "length", "type": "::class", "range": "..", "append": "add", "remove": "remove", "try": "try", "catch": "catch", "class": "class"},
    },
    "r": {
        "display_name": "R",
        "output_extension": ".R",
        "runtime_commands": ["Rscript"],
        "line_comments": ["#"],
        "block_comments": [],
        "concepts": {"print": "print", "input": "readline", "if": "if", "else": "else", "for": "for", "while": "while", "function": "function", "return": "return", "import": "library", "true": "TRUE", "false": "FALSE", "null": "NULL", "and": "&", "or": "|", "not": "!", "in": "%in%", "is": "inherits", "length": "length", "type": "class", "range": "seq", "append": "append", "remove": "rm", "try": "tryCatch", "catch": "error", "class": "setClass"},
    },
    "dart": {
        "display_name": "Dart",
        "output_extension": ".dart",
        "runtime_commands": ["dart"],
        "line_comments": ["//"],
        "block_comments": [["/*", "*/"]],
        "concepts": {"print": "print", "input": "stdin.readLineSync", "if": "if", "else": "else", "for": "for", "while": "while", "function": "void", "return": "return", "import": "import", "true": "true", "false": "false", "null": "null", "and": "&&", "or": "||", "not": "!", "in": "in", "is": "is", "length": "length", "type": "runtimeType", "range": "List.generate", "append": "add", "remove": "remove", "try": "try", "catch": "catch", "class": "class"},
    },
    "perl": {
        "display_name": "Perl",
        "output_extension": ".pl",
        "runtime_commands": ["perl"],
        "line_comments": ["#"],
        "block_comments": [],
        "concepts": {"print": "print", "input": "<STDIN>", "if": "if", "else": "else", "for": "for", "while": "while", "function": "sub", "return": "return", "import": "use", "true": "1", "false": "0", "null": "undef", "and": "and", "or": "or", "not": "not", "in": "grep", "is": "eq", "length": "length", "type": "ref", "range": "..", "append": "push", "remove": "splice", "try": "eval", "catch": "catch", "class": "package"},
    },
    "haskell": {
        "display_name": "Haskell",
        "output_extension": ".hs",
        "runtime_commands": ["runghc"],
        "line_comments": ["--"],
        "block_comments": [["{-", "-}"]],
        "concepts": {"print": "putStrLn", "input": "getLine", "if": "if", "else": "else", "for": "forM_", "while": "whileM", "function": "let", "return": "return", "import": "import", "true": "True", "false": "False", "null": "Nothing", "and": "&&", "or": "||", "not": "not", "in": "in", "is": "==", "length": "length", "type": "::", "range": "..", "append": "++", "remove": "delete", "try": "try", "catch": "catch", "class": "data"},
    },
    "scala": {
        "display_name": "Scala",
        "output_extension": ".scala",
        "runtime_commands": ["scala"],
        "line_comments": ["//"],
        "block_comments": [["/*", "*/"]],
        "concepts": {"print": "println", "input": "scala.io.StdIn.readLine", "if": "if", "else": "else", "for": "for", "while": "while", "function": "def", "return": "return", "import": "import", "true": "true", "false": "false", "null": "null", "and": "&&", "or": "||", "not": "!", "in": "in", "is": "isInstanceOf", "length": "length", "type": "getClass", "range": "Range", "append": "append", "remove": "remove", "try": "try", "catch": "catch", "class": "class"},
    },
    "bash": {
        "display_name": "Bash",
        "output_extension": ".sh",
        "runtime_commands": ["bash"],
        "line_comments": ["#"],
        "block_comments": [],
        "concepts": {"print": "echo", "input": "read", "if": "if", "else": "else", "for": "for", "while": "while", "function": "function", "return": "return", "import": "source", "true": "true", "false": "false", "null": "\"\"", "and": "&&", "or": "||", "not": "!", "in": "in", "is": "==", "length": "${#}", "type": "type", "range": "seq", "append": "+=", "remove": "unset", "try": "set -e", "catch": "trap", "class": "class"},
    },
}


def write_json(path: Path, data) -> None:
    path.parent.mkdir(parents=True, exist_ok=True)
    path.write_text(json.dumps(data, ensure_ascii=False, indent=2) + "\n", encoding="utf-8")


def example_extension(source_id: str, target_id: str) -> str:
    return f".{SOURCE_PACKS[source_id]['short_code']}{TARGET_PACKS[target_id]['output_extension'].lstrip('.')}"


def build_index() -> None:
    index = {
        "sources": [
            {
                "id": source_id,
                "english_name": pack_data["english_name"],
                "native_name": pack_data["native_name"],
                "aliases": pack_data["aliases"],
                "short_code": pack_data["short_code"],
            }
            for source_id, pack_data in SOURCE_PACKS.items()
        ],
        "targets": list(TARGET_PACKS.keys()),
    }
    write_json(ROOT / "lang" / "index.json", index)


def build_source_packs() -> None:
    for source_id, pack_data in SOURCE_PACKS.items():
        payload = {
            "id": source_id,
            "native_name": pack_data["native_name"],
            "english_name": pack_data["english_name"],
            "short_code": pack_data["short_code"],
            "aliases": pack_data["aliases"],
            "concepts": pack_data["concepts"],
        }
        write_json(ROOT / "lang" / "sources" / f"{source_id}.json", payload)


def build_target_packs() -> None:
    for target_id, pack_data in TARGET_PACKS.items():
        payload = {"id": target_id, **pack_data}
        write_json(ROOT / "lang" / "targets" / f"{target_id}.json", payload)


def build_docs() -> None:
    for source_id, source_data in SOURCE_PACKS.items():
        for target_id, target_data in TARGET_PACKS.items():
            rows = []
            for concept in ["print", "if", "else", "function", "return", "class", "try", "catch"]:
                alias = source_data["concepts"][concept][0]
                target = target_data["concepts"][concept]
                rows.append(f"| `{concept}` | `{alias}` | `{target}` |")
            rows_text = "\n".join(rows)

            example = textwrap.dedent(
                f"""
                #nativelang: {source_id}
                #target: {target_id}
                {source_data['concepts']['function'][0]} chao(ten):
                    {source_data['concepts']['print'][0]}("Xin chao " + ten)
                """
            ).strip()

            content = textwrap.dedent(
                f"""
                # {source_data['native_name']} -> {target_data['display_name']}

                NativeLang seed reference for writing {source_data['english_name']} syntax that transpiles to {target_data['display_name']}.

                File extension: `{example_extension(source_id, target_id)}`

                | Concept | Native alias | {target_data['display_name']} output |
                | --- | --- | --- |
                {rows_text}

                ## Minimal example

                ```text
                {example}
                ```
                """
            ).strip() + "\n"

            doc_path = ROOT / "docs" / source_id / f"{target_id}.md"
            doc_path.parent.mkdir(parents=True, exist_ok=True)
            doc_path.write_text(content, encoding="utf-8")


def build_readme() -> None:
    content = textwrap.dedent(
        f"""
        # NativeLang

        NativeLang is a C++ transpiler core that lets developers write source files with native-language keywords and transpile them into standard target languages.

        Seed data in this repository currently ships:
        - {len(SOURCE_PACKS)} native-language packs
        - {len(TARGET_PACKS)} target-language packs
        - hardware-aware performance profiling
        - an interactive setup flow and CLI

        ## Build

        ```bash
        cmake -S . -B build
        cmake --build build
        ctest --test-dir build
        ```

        ## Example

        ```text
        #nativelang: vietnamese
        #target: python
        in ra("Xin chao")
        ```

        ```bash
        build/nativelang transpile hello.nl --output hello.py
        ```
        """
    ).strip() + "\n"
    (ROOT / "README.md").write_text(content, encoding="utf-8")


def main() -> None:
    build_index()
    build_source_packs()
    build_target_packs()
    build_docs()
    build_readme()


if __name__ == "__main__":
    main()
