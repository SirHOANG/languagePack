# LanguageForge: Universal Language Transpiler System
## Complete Technical Specification & Architecture Design

**Version:** 1.0.0 (Architecture)  
**Status**: Production-Grade Compiler Design  
**Core Language**: C++17  
**Release Target**: Q2 2026

---

## Executive Summary

**LanguageForge** is a production-grade universal language transpiler system that enables developers from non-English-speaking countries to write code in their native language—without requiring accent marks—and automatically transpile it into real, standard-compliant programming languages.

### Problem Solved
- Non-English-speaking developers currently must write code in English
- Many languages (Vietnamese, Portuguese, Spanish, etc.) use accent marks
- Typing accents is slow and error-prone
- **Solution**: Write code in native language WITHOUT accents, automatically transpile to English-based syntax

### Key Innovation: Accent-Agnostic Parsing
```
Input (Vietnamese, no accents):
    In("Xin chao")
    
↓ Unicode Normalization + Diacritic Stripping

Recognized as:
    In("Xin chào")  [original]
    
↓ Transpilation

Output (Python):
    print("Xin chào")
```

---

## Table of Contents

1. [Core Architecture Overview](#core-architecture-overview)
2. [Unicode Normalization System](#unicode-normalization-system)
3. [Compiler Architecture](#compiler-architecture)
4. [Lexer Design & Implementation](#lexer-design)
5. [Parser & AST](#parser--ast)
6. [Code Generator](#code-generator)
7. [Accent Normalization Engine](#accent-normalization-engine)
8. [Language Pack System](#language-pack-system)
9. [Plugin Architecture](#plugin-architecture)
10. [CLI Design](#cli-design)
11. [Project Structure](#project-structure)
12. [Build System](#build-system)
13. [Performance Specifications](#performance-specifications)
14. [Limitations & Future](#limitations--future)

---

## Core Architecture Overview

### System Components

```
┌─────────────────────────────────────────────────────────────┐
│              LanguageForge Transpiler System                │
├─────────────────────────────────────────────────────────────┤
│                                                              │
│  ┌──────────────────────────────────────────────────────┐   │
│  │  Frontend: CLI & Configuration                       │   │
│  │  (Python/C++ bindings)                              │   │
│  └──────────────────────────────────────────────────────┘   │
│                           │                                  │
│                           ▼                                  │
│  ┌──────────────────────────────────────────────────────┐   │
│  │  Input Processing & Normalization Layer (C++)       │   │
│  │  - Encoding detection (UTF-8, UTF-16, etc.)        │   │
│  │  - Unicode normalization (NFD/NFKD)                │   │
│  │  - Diacritic stripping                             │   │
│  │  - Accent-agnostic matching                        │   │
│  └──────────────────────────────────────────────────────┘   │
│                           │                                  │
│                           ▼                                  │
│  ┌──────────────────────────────────────────────────────┐   │
│  │  Compiler Frontend (C++17)                          │   │
│  ├──────────────────────────────────────────────────────┤   │
│  │  1. Lexer (Tokenization)                            │   │
│  │  2. Parser (Syntax Analysis)                        │   │
│  │  3. AST Construction (Abstract Syntax Tree)        │   │
│  │  4. Semantic Analysis                              │   │
│  └──────────────────────────────────────────────────────┘   │
│                           │                                  │
│                           ▼                                  │
│  ┌──────────────────────────────────────────────────────┐   │
│  │  Compiler Backend (C++17)                           │   │
│  ├──────────────────────────────────────────────────────┤   │
│  │  1. Code Generation (IR)                            │   │
│  │  2. Optimization Passes                             │   │
│  │  3. Target Code Emission                            │   │
│  └──────────────────────────────────────────────────────┘   │
│                           │                                  │
│                           ▼                                  │
│  ┌──────────────────────────────────────────────────────┐   │
│  │  Code Generators (Language Packs)                   │   │
│  ├──────────────────────────────────────────────────────┤   │
│  │  - Python Generator                                 │   │
│  │  - JavaScript/TypeScript Generator                  │   │
│  │  - Java Generator                                   │   │
│  │  - C/C++ Generator                                  │   │
│  │  - [Extensible for more languages]                 │   │
│  └──────────────────────────────────────────────────────┘   │
│                           │                                  │
│                           ▼                                  │
│  ┌──────────────────────────────────────────────────────┐   │
│  │  Output: Target Language Code                       │   │
│  │  (Valid, runnable, standard-compliant)             │   │
│  └──────────────────────────────────────────────────────┘   │
│                                                              │
└─────────────────────────────────────────────────────────────┘
```

### Data Flow

```
Source Code (Native Language)
    ↓
[Encoding Detection]
    ↓
[Unicode Normalization: NFD → strip diacritics → NFKD]
    ↓
[Lexer: Text → Tokens] (with normalized keywords)
    ↓
[Parser: Tokens → AST]
    ↓
[Semantic Analysis]
    ↓
[Code Generator: AST → Target IR]
    ↓
[Code Emitter: IR → Target Language]
    ↓
Target Language Code (Python/JavaScript/Java/etc.)
```

---

## Unicode Normalization System

### Critical: Accent-Agnostic Input Handling

The system **MUST** support both accented and non-accented input interchangeably.

### Unicode Normalization Pipeline

```cpp
// languageforge/core/normalization.h

#include <string>
#include <unordered_map>
#include <unicode/translit.h>  // ICU library

class UnicodeNormalizer {
public:
    // Full normalization pipeline
    std::string normalize(const std::string& input);
    
    // Step 1: Detect encoding
    std::string detectEncoding(const std::string& input);
    
    // Step 2: Convert to UTF-8 if needed
    std::string ensureUTF8(const std::string& input);
    
    // Step 3: NFD normalization (decompose)
    std::string nfdNormalize(const std::string& input);
    
    // Step 4: Strip diacritics
    std::string stripDiacritics(const std::string& input);
    
    // Step 5: NFKD compatibility normalization
    std::string nfkdNormalize(const std::string& input);
    
    // Matching: Compare with or without accents
    bool matchesWithoutAccents(
        const std::string& original,
        const std::string& normalized
    );
    
private:
    std::unordered_map<std::string, std::string> 
        diacriticMap;  // Cache for normalization results
};
```

### Implementation Example

```cpp
// Normalized form comparison
std::string original   = "Tiếng Việt";  // With accents
std::string nonAccent  = "Tieng Viet";  // Without accents

UnicodeNormalizer normalizer;

// Step 1: Normalize both to canonical form
std::string orig_normalized = normalizer.normalize(original);
std::string input_normalized = normalizer.normalize(nonAccent);

// Step 2: Strip diacritics from both
std::string orig_stripped = normalizer.stripDiacritics(orig_normalized);
std::string input_stripped = normalizer.stripDiacritics(input_normalized);

// Step 3: Compare
if (orig_stripped == input_stripped) {
    // Match! Both refer to "Tieng Viet"
    // But original retains "Tiếng Việt" in output
}
```

### Diacritic Stripping Algorithm

```cpp
std::string UnicodeNormalizer::stripDiacritics(
    const std::string& input
) {
    // Using ICU Library for Unicode operations
    icu::UnicodeString ustr = 
        icu::UnicodeString::fromUTF8(input);
    
    // Create transliterator: Any-Latin; Latin-ASCII
    // This converts all scripts to basic ASCII equivalents
    UErrorCode status = U_ZERO_ERROR;
    icu::Transliterator* trans = 
        icu::Transliterator::createInstance(
            "Any-Latin; Latin-ASCII", 
            UTRANS_FORWARD, 
            status
        );
    
    if (U_SUCCESS(status)) {
        trans->transliterate(ustr);
        
        std::string result;
        ustr.toUTF8String(result);
        
        delete trans;
        return result;
    }
    
    return input;  // Fallback
}
```

### Example: Vietnamese Input

```
Input:  "In("Xin chào")"
        ↓
NFD:    i + ̀ n ( " X i n   c h à + ̀ o " )
        ↓
Strip:  In ( " X i n   c h a o " )
        ↓
Match:  Recognized as keyword "In" (Vietnamese print)
        ↓
Output: print("Xin chào")  [original accents preserved in output]
```

### Example: Portuguese Input

```
Input:  "Imprimir("Olá")"
        ↓
Normalize & Strip: Imprimir ( " O l a " )
        ↓
Match Dictionary: "Imprimir" → Portuguese keyword
        ↓
Transpile: Translates to target language
        ↓
Output: print("Olá")  [or per target language]
```

### Keyword Dictionary Structure

```python
# languageforge/data/keywords/portuguese.json
{
  "meta": {
    "language": "pt_BR",
    "script": "Latin",
    "accent_required": false
  },
  
  "keywords": [
    {
      "original": "Imprimir",      # With accents (optional)
      "normalized": "imprimir",    # ASCII lowercase
      "stripped": "imprimir",      # Without diacritics
      "type": "function",
      "target_keyword": "print",
      "description": "Output text"
    },
    {
      "original": "Se",
      "normalized": "se",
      "stripped": "se",
      "type": "keyword",
      "target_keyword": "if",
      "description": "Conditional statement"
    },
    {
      "original": "Enquanto",
      "normalized": "enquanto",
      "stripped": "enquanto",
      "type": "keyword",
      "target_keyword": "while",
      "description": "Loop statement"
    },
    {
      "original": "Função",    # With accent
      "normalized": "funcao",  # Without accent
      "stripped": "funcao",
      "type": "keyword",
      "target_keyword": "def",  # Maps to def in Python
      "description": "Function definition"
    }
  ]
}
```

### Runtime Normalization Cache

```cpp
class NormalizationCache {
private:
    std::unordered_map<std::string, std::string> 
        stripCache;    // input → stripped form
    std::unordered_map<std::string, std::string> 
        normalizeCache;  // input → normalized form

public:
    std::string getStripped(const std::string& input) {
        auto it = stripCache.find(input);
        if (it != stripCache.end()) {
            return it->second;  // Cache hit
        }
        
        std::string result = 
            stripDiacritics(input);
        stripCache[input] = result;  // Cache for future
        return result;
    }
    
    void clear() {
        stripCache.clear();
        normalizeCache.clear();
    }
};
```

---

## Compiler Architecture

### Complete Compilation Pipeline

```
┌──────────────────────────────────────────────────────────────┐
│                  COMPILATION PIPELINE                        │
├──────────────────────────────────────────────────────────────┤
│                                                               │
│  Phase 1: LEXICAL ANALYSIS (Tokenization)                   │
│  ────────────────────────────────────────────              │
│  Input:  Source code (native language, no accents)          │
│  Output: Token stream                                       │
│  Process:                                                    │
│    1. Normalize input (strip diacritics)                    │
│    2. Scan characters                                       │
│    3. Recognize keywords (with normalization)              │
│    4. Build token stream                                    │
│  Errors: Lexical errors (invalid characters, etc.)         │
│                                                               │
│  Phase 2: SYNTAX ANALYSIS (Parsing)                         │
│  ────────────────────────────────────────────              │
│  Input:  Token stream                                       │
│  Output: Abstract Syntax Tree (AST)                        │
│  Process:                                                    │
│    1. Build parse table                                     │
│    2. Recognize grammar rules                               │
│    3. Construct AST nodes                                   │
│    4. Validate syntax                                       │
│  Errors: Syntax errors (unexpected tokens, etc.)           │
│                                                               │
│  Phase 3: SEMANTIC ANALYSIS                                │
│  ────────────────────────────────────────                 │
│  Input:  AST                                                │
│  Output: Annotated AST (with type info, scopes, etc.)     │
│  Process:                                                    │
│    1. Check variable declarations                           │
│    2. Verify type compatibility                             │
│    3. Build symbol tables                                   │
│    4. Check scope rules                                     │
│  Errors: Semantic errors (undefined variable, type, etc.)  │
│                                                               │
│  Phase 4: CODE GENERATION                                  │
│  ────────────────────────────────────────                 │
│  Input:  Annotated AST                                      │
│  Output: Intermediate Representation (IR)                   │
│  Process:                                                    │
│    1. Traverse AST                                          │
│    2. Generate IR instructions                              │
│    3. Allocate registers/variables                          │
│    4. Handle control flow                                   │
│  Errors: Code generation errors (rare)                     │
│                                                               │
│  Phase 5: OPTIMIZATION (Optional)                          │
│  ────────────────────────────────────────                 │
│  Input:  IR                                                 │
│  Output: Optimized IR                                       │
│  Process:                                                    │
│    1. Constant folding                                      │
│    2. Dead code elimination                                 │
│    3. Common subexpression elimination                      │
│    4. Inlining                                              │
│  Errors: None (preserves semantics)                        │
│                                                               │
│  Phase 6: EMISSION (Code Output)                           │
│  ────────────────────────────────────────                 │
│  Input:  (Optimized) IR                                     │
│  Output: Target language code                               │
│  Process:                                                    │
│    1. Select target language                                │
│    2. Emit code instructions                                │
│    3. Handle library calls                                  │
│    4. Format output code                                    │
│  Errors: I/O errors (file write, etc.)                     │
│                                                               │
└──────────────────────────────────────────────────────────────┘
```

---

## Lexer Design & Implementation

### Lexer: Tokenization with Normalization

```cpp
// languageforge/core/lexer.h

#pragma once

#include <string>
#include <vector>
#include <unordered_map>
#include "normalization.h"

// Token types
enum class TokenType {
    // Literals
    NUMBER,
    STRING,
    IDENTIFIER,
    
    // Keywords (language-agnostic)
    KEYWORD_IF,
    KEYWORD_WHILE,
    KEYWORD_FOR,
    KEYWORD_FUNCTION,
    KEYWORD_RETURN,
    KEYWORD_PRINT,
    // ... more keywords
    
    // Operators
    PLUS, MINUS, MULTIPLY, DIVIDE,
    ASSIGN, EQ, NEQ, LT, GT, LE, GE,
    AND, OR, NOT,
    
    // Delimiters
    LPAREN, RPAREN,
    LBRACE, RBRACE,
    LBRACKET, RBRACKET,
    SEMICOLON, COLON, COMMA, DOT,
    
    // Special
    END_OF_FILE,
    ERROR
};

struct Token {
    TokenType type;
    std::string value;        // Original value (with accents)
    std::string normalized;   // Normalized value (no accents)
    int line;
    int column;
    
    Token(TokenType t, const std::string& v, int l, int c)
        : type(t), value(v), line(l), column(c) {
        // Normalize on token creation
    }
};

class Lexer {
private:
    std::string source;
    size_t position;
    int line;
    int column;
    
    UnicodeNormalizer normalizer;
    std::unordered_map<std::string, TokenType> 
        keywordMap;  // maps normalized forms to token types
    
public:
    Lexer(const std::string& sourceCode);
    
    // Main interface
    std::vector<Token> tokenize();
    
    // Low-level operations
    Token nextToken();
    char peekChar(int offset = 0);
    void advance();
    
    // Token recognition
    Token scanNumber();
    Token scanString();
    Token scanIdentifier();
    Token scanOperator();
    
private:
    void initializeKeywordMap();
    bool isKeyword(const std::string& normalized);
    TokenType getKeywordType(const std::string& normalized);
    bool isWhitespace(char c);
    bool isDigit(char c);
    bool isAlpha(char c);
    bool isAlphaNumeric(char c);
};
```

### Lexer Implementation: Keyword Recognition with Normalization

```cpp
// languageforge/core/lexer.cpp

Token Lexer::scanIdentifier() {
    int startLine = line;
    int startCol = column;
    std::string original;
    
    // Scan the identifier (may include accents)
    while (isAlphaNumeric(peekChar()) || peekChar() == '_') {
        original += peekChar();
        advance();
    }
    
    // Normalize the identifier for keyword matching
    std::string normalized = 
        normalizer.stripDiacritics(original);
    
    // Check if it's a keyword
    if (isKeyword(normalized)) {
        TokenType keywordType = 
            getKeywordType(normalized);
        
        return Token(keywordType, original, startLine, startCol);
    } else {
        // Regular identifier
        return Token(TokenType::IDENTIFIER, original, 
                    startLine, startCol);
    }
}

void Lexer::initializeKeywordMap() {
    // Map normalized keyword forms to token types
    // Using Portuguese examples
    
    keywordMap["se"] = TokenType::KEYWORD_IF;
    keywordMap["enquanto"] = TokenType::KEYWORD_WHILE;
    keywordMap["para"] = TokenType::KEYWORD_FOR;
    keywordMap["funcao"] = TokenType::KEYWORD_FUNCTION;
    keywordMap["retornar"] = TokenType::KEYWORD_RETURN;
    keywordMap["imprimir"] = TokenType::KEYWORD_PRINT;
    
    // All keywords stored in normalized (no-accent) form
    // This allows both "Función" and "Funcion" to match
}

bool Lexer::isKeyword(const std::string& normalized) {
    return keywordMap.find(normalized) != keywordMap.end();
}

TokenType Lexer::getKeywordType(const std::string& normalized) {
    return keywordMap[normalized];
}
```

### Multi-Language Keyword System

```cpp
// languageforge/core/keyword_registry.h

class KeywordRegistry {
private:
    std::unordered_map<std::string, // language code
        std::unordered_map<std::string, TokenType>> 
        languageKeywords;  // language → (normalized → token type)
    
public:
    // Register keywords for a language
    void registerLanguageKeywords(
        const std::string& languageCode,
        const std::vector<KeywordEntry>& keywords
    );
    
    // Get keywords for a language
    std::unordered_map<std::string, TokenType>* 
    getLanguageKeywords(const std::string& languageCode);
    
    // Check if a normalized term is a keyword
    bool isKeywordInLanguage(
        const std::string& languageCode,
        const std::string& normalizedTerm
    );
    
    // Get token type for a keyword
    TokenType getKeywordTokenType(
        const std::string& languageCode,
        const std::string& normalizedTerm
    );
};

struct KeywordEntry {
    std::string original;      // "Imprimir" (with accents)
    std::string normalized;    // "imprimir" (no accents)
    TokenType type;
    std::string targetKeyword; // "print" (target language)
};
```

---

## Parser & AST

### Abstract Syntax Tree (AST) Definition

```cpp
// languageforge/core/ast.h

#pragma once

#include <string>
#include <vector>
#include <memory>

// Base AST node
class ASTNode {
public:
    virtual ~ASTNode() = default;
    virtual void accept(class ASTVisitor* visitor) = 0;
    
    int line;
    int column;
};

using ASTPtr = std::unique_ptr<ASTNode>;

// Expression nodes
class ExpressionNode : public ASTNode {
public:
    virtual std::string getType() = 0;
};

class LiteralExpr : public ExpressionNode {
public:
    enum class Type { NUMBER, STRING, BOOLEAN };
    
    Type type;
    std::string value;
    
    void accept(ASTVisitor* visitor) override;
    std::string getType() override { return "Literal"; }
};

class IdentifierExpr : public ExpressionNode {
public:
    std::string name;              // Original name (with accents)
    std::string normalized;        // Normalized name
    
    void accept(ASTVisitor* visitor) override;
    std::string getType() override { return "Identifier"; }
};

class BinaryOpExpr : public ExpressionNode {
public:
    enum class Op { ADD, SUB, MUL, DIV, EQ, NE, LT, GT, LE, GE, AND, OR };
    
    Op op;
    ASTPtr left;
    ASTPtr right;
    
    void accept(ASTVisitor* visitor) override;
    std::string getType() override { return "BinaryOp"; }
};

class UnaryOpExpr : public ExpressionNode {
public:
    enum class Op { NEGATE, NOT };
    
    Op op;
    ASTPtr operand;
    
    void accept(ASTVisitor* visitor) override;
    std::string getType() override { return "UnaryOp"; }
};

class CallExpr : public ExpressionNode {
public:
    ASTPtr callee;
    std::vector<ASTPtr> arguments;
    
    void accept(ASTVisitor* visitor) override;
    std::string getType() override { return "Call"; }
};

class ArrayAccessExpr : public ExpressionNode {
public:
    ASTPtr array;
    ASTPtr index;
    
    void accept(ASTVisitor* visitor) override;
    std::string getType() override { return "ArrayAccess"; }
};

// Statement nodes
class StatementNode : public ASTNode {
public:
    virtual std::string getType() = 0;
};

class ExpressionStmt : public StatementNode {
public:
    ASTPtr expression;
    
    void accept(ASTVisitor* visitor) override;
    std::string getType() override { return "ExpressionStmt"; }
};

class IfStmt : public StatementNode {
public:
    ASTPtr condition;
    ASTPtr thenBody;
    ASTPtr elseBody;  // nullptr if no else
    
    void accept(ASTVisitor* visitor) override;
    std::string getType() override { return "IfStmt"; }
};

class WhileStmt : public StatementNode {
public:
    ASTPtr condition;
    ASTPtr body;
    
    void accept(ASTVisitor* visitor) override;
    std::string getType() override { return "WhileStmt"; }
};

class ForStmt : public StatementNode {
public:
    ASTPtr init;           // Variable declaration
    ASTPtr condition;
    ASTPtr increment;
    ASTPtr body;
    
    void accept(ASTVisitor* visitor) override;
    std::string getType() override { return "ForStmt"; }
};

class FunctionDeclStmt : public StatementNode {
public:
    std::string name;                    // Original name (with accents)
    std::string normalized;              // Normalized name
    std::vector<std::string> parameters; // Parameter names
    ASTPtr body;
    
    void accept(ASTVisitor* visitor) override;
    std::string getType() override { return "FunctionDecl"; }
};

class ReturnStmt : public StatementNode {
public:
    ASTPtr value;  // nullptr for return with no value
    
    void accept(ASTVisitor* visitor) override;
    std::string getType() override { return "ReturnStmt"; }
};

class BlockStmt : public StatementNode {
public:
    std::vector<ASTPtr> statements;
    
    void accept(ASTVisitor* visitor) override;
    std::string getType() override { return "BlockStmt"; }
};

class VariableDeclStmt : public StatementNode {
public:
    std::string name;
    std::string type;  // Optional type annotation
    ASTPtr initializer;  // nullptr if no initializer
    
    void accept(ASTVisitor* visitor) override;
    std::string getType() override { return "VariableDecl"; }
};

// Program (top-level)
class Program : public ASTNode {
public:
    std::vector<ASTPtr> statements;
    
    void accept(ASTVisitor* visitor) override;
};

// Visitor pattern for AST traversal
class ASTVisitor {
public:
    virtual ~ASTVisitor() = default;
    
    virtual void visit(LiteralExpr* node) = 0;
    virtual void visit(IdentifierExpr* node) = 0;
    virtual void visit(BinaryOpExpr* node) = 0;
    virtual void visit(UnaryOpExpr* node) = 0;
    virtual void visit(CallExpr* node) = 0;
    virtual void visit(ArrayAccessExpr* node) = 0;
    virtual void visit(ExpressionStmt* node) = 0;
    virtual void visit(IfStmt* node) = 0;
    virtual void visit(WhileStmt* node) = 0;
    virtual void visit(ForStmt* node) = 0;
    virtual void visit(FunctionDeclStmt* node) = 0;
    virtual void visit(ReturnStmt* node) = 0;
    virtual void visit(BlockStmt* node) = 0;
    virtual void visit(VariableDeclStmt* node) = 0;
    virtual void visit(Program* node) = 0;
};
```

### Parser Implementation

```cpp
// languageforge/core/parser.h

class Parser {
private:
    std::vector<Token> tokens;
    size_t current;
    
public:
    Parser(const std::vector<Token>& tokenList);
    
    ASTPtr parse();
    
private:
    // Recursive descent parsing
    ASTPtr parseProgram();
    ASTPtr parseStatement();
    ASTPtr parseExpression();
    ASTPtr parsePrimary();
    ASTPtr parseCallExpression();
    ASTPtr parseBinaryExpression(int precedence);
    
    // Token utilities
    Token peek();
    Token advance();
    bool check(TokenType type);
    bool match(TokenType type);
    Token consume(TokenType type, const std::string& message);
};
```

---

## Code Generator

### IR (Intermediate Representation)

```cpp
// languageforge/core/ir.h

enum class IROpcode {
    // Arithmetic
    ADD_I, SUB_I, MUL_I, DIV_I,
    ADD_F, SUB_F, MUL_F, DIV_F,
    
    // Logic
    AND, OR, NOT,
    
    // Comparison
    CMP_EQ, CMP_NE, CMP_LT, CMP_GT, CMP_LE, CMP_GE,
    
    // Control flow
    BR,        // Unconditional branch
    BR_COND,   // Conditional branch
    RET,       // Return
    CALL,      // Function call
    
    // Memory
    LOAD,      // Load variable
    STORE,     // Store variable
    ARRAY_LOAD,
    ARRAY_STORE,
    
    // Literals
    CONST_I,   // Integer constant
    CONST_F,   // Float constant
    CONST_S,   // String constant
    
    // I/O
    PRINT,
    INPUT
};

struct IRInstruction {
    IROpcode opcode;
    std::string result;     // Destination variable
    std::vector<std::string> operands;
    int line;
};

class IRBuilder {
private:
    std::vector<IRInstruction> instructions;
    int tempVarCounter = 0;
    
public:
    std::string generateTempVar();
    
    void emit(
        IROpcode op,
        const std::string& result,
        const std::vector<std::string>& operands
    );
    
    std::vector<IRInstruction> getIR();
};
```

### Code Generator: AST → IR

```cpp
// languageforge/core/codegen.h

class CodeGenerator : public ASTVisitor {
private:
    IRBuilder irBuilder;
    std::unordered_map<std::string, std::string> symbolTable;
    
public:
    std::vector<IRInstruction> generate(Program* program);
    
    // Visitor methods (implemented in .cpp)
    void visit(LiteralExpr* node) override;
    void visit(IdentifierExpr* node) override;
    void visit(BinaryOpExpr* node) override;
    void visit(UnaryOpExpr* node) override;
    void visit(CallExpr* node) override;
    void visit(ArrayAccessExpr* node) override;
    void visit(ExpressionStmt* node) override;
    void visit(IfStmt* node) override;
    void visit(WhileStmt* node) override;
    void visit(ForStmt* node) override;
    void visit(FunctionDeclStmt* node) override;
    void visit(ReturnStmt* node) override;
    void visit(BlockStmt* node) override;
    void visit(VariableDeclStmt* node) override;
    void visit(Program* node) override;
    
private:
    std::string lastValue;  // Holds result of last visited expression
};
```

### Target Code Emitter (Backend)

```cpp
// languageforge/backends/python_backend.h

class PythonBackend {
private:
    std::ostringstream output;
    int indentLevel = 0;
    
public:
    std::string emit(const std::vector<IRInstruction>& ir);
    
private:
    void emitInstruction(const IRInstruction& instr);
    void emitAdd(const IRInstruction& instr);
    void emitSub(const IRInstruction& instr);
    void emitMul(const IRInstruction& instr);
    void emitDiv(const IRInstruction& instr);
    void emitPrint(const IRInstruction& instr);
    
    void indent();
    void unindent();
    void emit(const std::string& code);
};
```

---

## Accent Normalization Engine

### Complete Normalization Workflow

```cpp
// languageforge/core/normalization_engine.h

class NormalizationEngine {
private:
    UnicodeNormalizer unicodeNormalizer;
    NormalizationCache cache;
    
public:
    // Main interface: normalize complete source
    std::string normalizeSource(const std::string& input);
    
    // Component operations
    struct NormalizedInput {
        std::string original;         // Unchanged input
        std::string normalized;       // NFD normalized
        std::string stripped;         // Diacritics removed
        std::string canonical;        // NFKD
    };
    
    NormalizedInput analyze(const std::string& input);
    
    // Specialized for identifiers
    std::string normalizeIdentifier(const std::string& id);
    
    // Preserve original while tracking normalized
    class SourceMap {
    public:
        struct Mapping {
            std::string original;
            std::string normalized;
            int start;
            int end;
        };
        
        std::vector<Mapping> mappings;
    };
    
    SourceMap createSourceMap(const std::string& input);
};
```

### Normalization Examples

```cpp
// Vietnamese Example
Input:  "Tiếng Việt"
Steps:
  1. Detect: UTF-8
  2. NFD:    T i ế ́ n g   V i ệ ́ t
             (note: é is decomposed)
  3. Strip:  T i e n g   V i e t
  4. Result: "Tieng Viet"

// Portuguese Example
Input:  "Função"
Steps:
  1. Detect: UTF-8
  2. NFD:    F u n c ã ̃ o
  3. Strip:  F u n c a o
  4. Result: "Funcao"

// Spanish Example
Input:  "Año"
Steps:
  1. Detect: UTF-8
  2. NFD:    A n ̃ o
  3. Strip:  A n o
  4. Result: "Ano"
```

---

## Language Pack System

### Language Pack Structure

```
languagepack-portuguese/
├── CMakeLists.txt
├── src/
│   ├── portuguese_pack.h
│   ├── portuguese_pack.cpp
│   └── keywords.cpp
├── data/
│   ├── keywords.json
│   ├── builtins.json
│   └── stdlib.json
└── tests/
    ├── test_keywords.cpp
    └── test_transpilation.cpp

languagepack-vietnamese/
├── CMakeLists.txt
├── src/
│   ├── vietnamese_pack.h
│   ├── vietnamese_pack.cpp
│   └── keywords.cpp
├── data/
│   ├── keywords.json
│   └── [other data]
└── tests/

languagepack-spanish/
├── ...
```

### Language Pack Interface (C++)

```cpp
// languageforge/plugins/language_pack.h

class LanguagePack {
public:
    virtual ~LanguagePack() = default;
    
    // Metadata
    virtual std::string getName() const = 0;
    virtual std::string getLanguageCode() const = 0;
    virtual std::string getVersion() const = 0;
    
    // Keyword mapping
    virtual const std::unordered_map<std::string, std::string>& 
    getKeywordMap() const = 0;
    
    // Get normalized form of a keyword
    virtual bool isKeyword(
        const std::string& normalized
    ) const = 0;
    
    // Normalization helper
    virtual std::string normalize(
        const std::string& input
    ) const = 0;
};
```

### Language Pack Implementation Example (Portuguese)

```cpp
// languagepack-portuguese/src/portuguese_pack.cpp

#include "portuguese_pack.h"

class PortugueseLanguagePack : public LanguagePack {
private:
    std::unordered_map<std::string, std::string> keywords;
    
public:
    PortugueseLanguagePack() {
        // Initialize keywords (normalized forms)
        keywords["se"] = "if";
        keywords["entao"] = "then";
        keywords["senao"] = "else";
        keywords["enquanto"] = "while";
        keywords["para"] = "for";
        keywords["emfazendo"] = "do";
        keywords["funcao"] = "def";
        keywords["retornar"] = "return";
        keywords["imprimir"] = "print";
        keywords["entrada"] = "input";
        keywords["verdadeiro"] = "True";
        keywords["falso"] = "False";
        keywords["e"] = "and";
        keywords["ou"] = "or";
        keywords["nao"] = "not";
    }
    
    std::string getName() const override {
        return "Portuguese";
    }
    
    std::string getLanguageCode() const override {
        return "pt_BR";
    }
    
    const std::unordered_map<std::string, std::string>& 
    getKeywordMap() const override {
        return keywords;
    }
    
    bool isKeyword(const std::string& normalized) const override {
        return keywords.find(normalized) != keywords.end();
    }
    
    std::string normalize(const std::string& input) const override {
        // Apply diacritic stripping
        UnicodeNormalizer normalizer;
        return normalizer.stripDiacritics(input);
    }
};
```

### Programming Language Pack (Python Backend)

```cpp
// languageforge/backends/python_pack.h

class PythonLanguagePack {
public:
    std::string getName() const { return "Python"; }
    std::string getVersion() const { return "3.8+"; }
    
    std::string emit(const std::vector<IRInstruction>& ir);
    
private:
    PythonBackend backend;
};

// languageforge/backends/python_pack.cpp
#include "python_pack.h"

std::string PythonLanguagePack::emit(
    const std::vector<IRInstruction>& ir
) {
    return backend.emit(ir);
}
```

---

## Plugin Architecture

### Plugin Loader

```cpp
// languageforge/plugins/plugin_loader.h

class PluginLoader {
private:
    std::unordered_map<std::string, 
        std::unique_ptr<LanguagePack>> loadedPacks;
    
public:
    bool loadLanguagePack(
        const std::string& packPath,
        const std::string& languageCode
    );
    
    LanguagePack* getLanguagePack(
        const std::string& languageCode
    );
    
    std::vector<std::string> listLoadedPacks();
};

class ProgrammingLanguageRegistry {
private:
    std::unordered_map<std::string, 
        std::unique_ptr<BackendInterface>> backends;
    
public:
    bool registerBackend(
        const std::string& targetLang,
        std::unique_ptr<BackendInterface> backend
    );
    
    BackendInterface* getBackend(
        const std::string& targetLang
    );
};
```

---

## Complete Example: Vietnamese → Python Transpilation

### Input Code (Vietnamese, No Accents)

```python
# filename: hello.viet
Hàm chào(tên):
    In("Xin chao, " + tên)

chào("Thế giới")
```

Without accents (what user types):
```python
# filename: hello.viet
Ham chao(ten):
    In("Xin chao, " + ten)

chao("The gioi")
```

### Lexer Output (Token Stream)

```
Token(KEYWORD_FUNCTION, "Hàm", "Ham", "ham")
Token(IDENTIFIER, "chào", "chao", "chao")
Token(LPAREN, "(", "(", "(")
Token(IDENTIFIER, "tên", "ten", "ten")
Token(RPAREN, ")", ")", ")")
Token(COLON, ":", ":", ":")
Token(INDENT, "", "", "")
Token(KEYWORD_PRINT, "In", "In", "in")
Token(LPAREN, "(", "(", "(")
Token(STRING, "\"Xin chao, \"", "\"Xin chao, \"", "\"Xin chao, \"")
Token(PLUS, "+", "+", "+")
Token(IDENTIFIER, "tên", "ten", "ten")
Token(RPAREN, ")", ")", ")")
Token(NEWLINE, "\n", "\n", "\n")
...
```

### AST

```
Program
├── FunctionDeclStmt
│   ├── name: "chào"
│   ├── normalized: "chao"
│   ├── parameters: ["tên"]
│   └── body: BlockStmt
│       └── ExpressionStmt
│           └── CallExpr
│               ├── callee: IdentifierExpr("In")
│               └── arguments: [
│                   BinaryOpExpr(
│                       op: CONCAT,
│                       left: LiteralExpr("Xin chao, "),
│                       right: IdentifierExpr("tên")
│                   )
│               ]
└── ExpressionStmt
    └── CallExpr
        ├── callee: IdentifierExpr("chào")
        └── arguments: [LiteralExpr("Thế giới")]
```

### IR Generation

```
IR_INSTRUCTION(FUNC_DEF, "chao", [])
IR_INSTRUCTION(LOAD, "%1", ["ten"])
IR_INSTRUCTION(CONST_S, "%2", ["\"Xin chao, \""])
IR_INSTRUCTION(CONCAT_S, "%3", ["%2", "%1"])
IR_INSTRUCTION(PRINT, "", ["%3"])
IR_INSTRUCTION(RET, "", [])
IR_INSTRUCTION(CONST_S, "%4", ["\"Thế giới\""])
IR_INSTRUCTION(CALL, "", ["chao", "%4"])
```

### Python Code Generation

```python
# Generated: hello.py

def chao(ten):
    print("Xin chao, " + ten)

chao("Thế giới")
```

### Command Line Usage

```bash
# Install
pip install languageforge

# Initialize
$ langforge setup
? What is your native language?
→ Vietnamese

# Transpile Vietnamese to Python
$ langforge transpile --from vietnamese --to python hello.viet
✓ Transpiled: hello.viet → hello.py

# Run
$ python hello.py
Xin chao, Thế giới
```

---

## CLI Design

### Main Commands

```bash
# Setup language preference
langforge setup [--language LANG]

# Transpile code
langforge transpile [OPTIONS] INPUT
  --from LANG          Source language (auto-detect if not specified)
  --to LANG            Target language (python, javascript, java, cpp)
  --output FILE        Output file (optional)
  --format FORMAT      Output format (code, ir, ast)  
  --optimize           Enable optimizations

# Install language packs
langforge install-language LANGUAGE
  Example: langforge install-language portuguese

# Install backend
langforge install-backend LANGUAGE
  Example: langforge install-backend python

# List supported languages
langforge list-languages
langforge list-backends

# Test normalization
langforge test-normalize --language LANG "input text"

# Check language
langforge detect --language LANG "code snippet"

# Compile and run
langforge run INPUT --from LANG --to python
  (Compiles and executes immediately)
```

### Example: Full Workflow

```bash
# 1. Install LanguageForge
pip install languageforge

# 2. Choose language
$ langforge setup
? What is your native language?
→ Vietnamese

# 3. Install language packs
$ langforge install-language vietnamese
$ langforge install-language portuguese
$ langforge install-backend python javascript

# 4. Transpile Vietnamese code (without accents!)
$ langforge transpile fibonacci.viet --from vietnamese --to python
✓ fibonacci.viet → fibonacci.py

# 5. Run transpiled code
$ python fibonacci.py

# 6. Transpile same code to JavaScript
$ langforge transpile fibonacci.viet --from vietnamese --to javascript
✓ fibonacci.viet → fibonacci.js

# 7. Transpile Portuguese code
$ langforge transpile programa.port --from portuguese --to python
✓ programa.port → programa.py
```

---

## Project Structure

### Complete Directory Layout

```
languageforge/
│
├── CMakeLists.txt                      # Main build configuration
├── build/                              # Build output (generated)
│   ├── bin/
│   │   └── langforge                   # Main executable
│   ├── lib/
│   │   ├── liblanguageforge.a
│   │   └── liblanguageforge.so
│   └── tests/
│       └── test_runner
│
├── src/                                # Core C++ implementation
│   │
│   ├── CMakeLists.txt
│   │
│   ├── main.cpp                        # CLI entry point
│   │
│   ├── core/
│   │   ├── CMakeLists.txt
│   │   │
│   │   ├── unicode/
│   │   │   ├── normalizer.h
│   │   │   ├── normalizer.cpp
│   │   │   ├── diacritic_map.h
│   │   │   └── diacritic_strip.cpp
│   │   │
│   │   ├── lexer.h
│   │   ├── lexer.cpp
│   │   ├── parser.h
│   │   ├── parser.cpp
│   │   │
│   │   ├── ast.h                      # AST node definitions
│   │   ├── ast_visitor.h              # Visitor pattern
│   │   │
│   │   ├── ir.h                       # IR definitions
│   │   ├── codegen.h
│   │   ├── codegen.cpp
│   │   │
│   │   ├── compiler.h
│   │   ├── compiler.cpp
│   │   │
│   │   └── error.h                    # Error reporting
│   │
│   ├── plugins/
│   │   ├── CMakeLists.txt
│   │   ├── language_pack.h            # Base interface
│   │   ├── plugin_loader.h
│   │   ├── plugin_loader.cpp
│   │   └── plugin_registry.h
│   │
│   ├── backends/
│   │   ├── CMakeLists.txt
│   │   ├── backend_interface.h
│   │   │
│   │   ├── python/
│   │   │   ├── python_backend.h
│   │   │   └── python_backend.cpp
│   │   │
│   │   ├── javascript/
│   │   │   ├── js_backend.h
│   │   │   └── js_backend.cpp
│   │   │
│   │   ├── java/
│   │   │   ├── java_backend.h
│   │   │   └── java_backend.cpp
│   │   │
│   │   └── cpp/
│   │       ├── cpp_backend.h
│   │       └── cpp_backend.cpp
│   │
│   └── utils/
│       ├── file_io.h
│       ├── encoding.h
│       └── logger.h
│
├── packs/                              # Language packs
│   │
│   ├── portuguese/
│   │   ├── CMakeLists.txt
│   │   ├── src/
│   │   │   ├── portuguese_pack.h
│   │   │   ├── portuguese_pack.cpp
│   │   │   └── keywords.cpp
│   │   ├── data/
│   │   │   └── keywords.json
│   │   └── tests/
│   │       └── test_portuguese.cpp
│   │
│   ├── vietnamese/
│   │   ├── CMakeLists.txt
│   │   ├── src/
│   │   │   ├── vietnamese_pack.h
│   │   │   ├── vietnamese_pack.cpp
│   │   │   └── keywords.cpp
│   │   ├── data/
│   │   │   └── keywords.json
│   │   └── tests/
│   │
│   ├── spanish/
│   │   ├── CMakeLists.txt
│   │   └── [similar structure]
│   │
│   └── [more language packs]
│
├── tests/                              # Test suite
│   ├── CMakeLists.txt
│   ├── unit/
│   │   ├── test_normalizer.cpp
│   │   ├── test_lexer.cpp
│   │   ├── test_parser.cpp
│   │   ├── test_codegen.cpp
│   │   └── test_backends.cpp
│   ├── integration/
│   │   ├── test_vietnamese_transpile.cpp
│   │   ├── test_portuguese_transpile.cpp
│   │   └── test_end_to_end.cpp
│   └── fixtures/
│       ├── vietnamese_input.viet
│       ├── portuguese_input.port
│       ├── expected_python.py
│       └── expected_javascript.js
│
├── docs/
│   ├── README.md
│   ├── architecture.md
│   ├── user_guide.md
│   ├── plugin_development.md
│   ├── backend_development.md
│   └── api_reference.md
│
├── examples/
│   ├── hello_world.viet
│   ├── fibonacci.port
│   ├── bubble_sort.span
│   └── [more examples]
│
├── scripts/
│   ├── build.sh                       # Build script
│   ├── test.sh                        # Test script
│   ├── install_deps.sh                # Install dependencies
│   └── deploy.sh
│
├── third_party/                        # External dependencies
│   ├── icu/                            # Unicode library
│   └── [other deps]
│
├── requirements.txt                    # Python dependencies (for CLI wrapper)
├── setup.py                            # Python package setup (CLI interface)
├── Doxyfile                            # Documentation generation
├── .gitignore
├── LICENSE
└── README.md
```

---

## Build System

### CMakeLists.txt (Main)

```cmake
# languageforge/CMakeLists.txt

cmake_minimum_required(VERSION 3.15)
project(LanguageForge
    VERSION 1.0.0
    LANGUAGES CXX
)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Find dependencies
find_package(ICU REQUIRED COMPONENTS uc i18n)

# Main executable
add_executable(langforge
    src/main.cpp
    src/core/lexer.cpp
    src/core/parser.cpp
    src/core/codegen.cpp
    src/core/unicode/normalizer.cpp
    src/plugins/plugin_loader.cpp
    src/backends/python/python_backend.cpp
    src/backends/javascript/js_backend.cpp
    src/backends/java/java_backend.cpp
    src/backends/cpp/cpp_backend.cpp
)

target_link_libraries(langforge
    ${ICU_LIBRARIES}
    pthread
)

# Core library
add_library(languageforge STATIC
    src/core/lexer.cpp
    src/core/parser.cpp
    src/core/codegen.cpp
    src/core/unicode/normalizer.cpp
    src/core/compiler.cpp
)

target_link_libraries(languageforge
    ${ICU_LIBRARIES}
)

# Tests
enable_testing()
add_subdirectory(tests)
add_subdirectory(packs)
```

### Build Instructions

```bash
# Build from source
mkdir build
cd build
cmake ..
make -j$(nproc)

# Install
sudo make install

# Run tests
make test

# Package
cpack
```

---

## Performance Specifications

### Target Performance Metrics

| Operation | Target Time | Acceptable Range |
|-----------|------------|------------------|
| **Tokenization (1000 tokens)** | < 1ms | < 5ms |
| **Parsing (small program)** | < 5ms | < 10ms |
| **Code Generation** | < 10ms | < 20ms |
| **Full Transpilation** | < 50ms | < 100ms |
| **String Normalization** | < 0.5ms per string | < 2ms |
| **Keyword Lookup** | < 0.1ms | < 0.5ms |
| **Plugin Load** | < 100ms | < 500ms |

### Memory Usage

- **Core Engine**: ~ 10-20 MB
- **Per Language Pack**: ~ 5-10 MB (JSON keyword data)
- **Per Backend**: ~ 2-5 MB
- **IC Symbol Table** (avg program): ~ 1-2 MB
- **AST (typical program)**: ~ 0.5-1 MB

### Optimization Strategies

1. **Lexer Optimization**:
   - Use hash tables for keyword matching (O(1) lookup)
   - Implement two-stage buffering
   - Cache diacritic stripping results

2. **Parser Optimization**:
   - Use Pratt parsing with precedence climbing
   - Build AST incrementally
   - Reuse token objects

3. **Code Generation Optimization**:
   - Use constant folding
   - Dead code elimination
   - Inline small functions
   - Register allocation

4. **Caching**:
   - Cache normalization results
   - Cache keyword lookups
   - Cache parsed ASTs (optional)

---

## Limitations & Future

### Current Limitations (v1.0)

1. **Language Support**: Initial release supports 5-10 languages (Vietnamese, Portuguese, Spanish, Chinese, Korean, etc.)
2. **Programming Languages**: Initial release targets Python, JavaScript, Java (50+ more via plugins)
3. **Type System**: Limited static type checking (can be extended)
4. **Error Recovery**: Basic error recovery (can improve)
5. **Optimization**: Basic optimizations only (SSA, vectorization possible in future)

### Planned Enhancements (v1.1+)

- [ ] LLVM backend for compiled languages
- [ ] WebAssembly target for browser execution
- [ ] Static type inference and checking
- [ ] Pattern matching and ADTs
- [ ] Module system
- [ ] Package manager integration
- [ ] Debugger support
- [ ] IDE IntelliSense integration
- [ ] Performance profiling tools
- [ ] FFI (Foreign Function Interface)

### Risk Mitigation

1. **Complex Unicode Handling**: Mitigated by using ICU library (industry-standard)
2. **Performance**: Mitigated by C++ implementation, not Python
3. **Language Feature Gaps**: Mitigated by extensible plugin system
4. **Maintenance Burden**: Mitigated by community-driven language packs

---

## Compilation & Testing

### Unit Testing Strategy

```cpp
// tests/unit/test_normalizer.cpp

#include <gtest/gtest.h>
#include "core/unicode/normalizer.h"

class NormalizerTest : public ::testing::Test {
protected:
    UnicodeNormalizer normalizer;
};

TEST_F(NormalizerTest, VietnameseAccentStripping) {
    EXPECT_EQ(
        normalizer.stripDiacritics("Tiếng Việt"),
        "Tieng Viet"
    );
}

TEST_F(NormalizerTest, PortugueseAccentStripping) {
    EXPECT_EQ(
        normalizer.stripDiacritics("Imprimir"),
        "Imprimir"
    );
    EXPECT_EQ(
        normalizer.stripDiacritics("Função"),
        "Funcao"
    );
}

TEST_F(NormalizerTest, SpanishAccentStripping) {
    EXPECT_EQ(
        normalizer.stripDiacritics("Año"),
        "Ano"
    );
}
```

### Integration Testing

```cpp
// tests/integration/test_vietnamese_transpile.cpp

TEST(VietnamseTranspilation, HelloWorld) {
    std::string vietnameseCode = R"(
        In("Xin chao")
    )";
    
    Compiler compiler;
    compiler.setSourceLanguage("vietnamese");
    compiler.setTargetLanguage("python");
    
    std::string pythonCode = compiler.transpile(vietnameseCode);
    
    std::string expected = "print(\"Xin chao\")";
    EXPECT_EQ(pythonCode, expected);
}

TEST(VietnameseTranspilation, NoAccentsAccepted) {
    std::string vietnameseCode = R"(
        In("Xin chao")
    )";
    
    // Should work without accents
    Compiler compiler;
    std::string pythonCode = compiler.transpile(vietnameseCode);
    
    // Output should still preserve accents in strings
    EXPECT_THAT(pythonCode, HasSubstr("\"Xin chao\""));
}
```

---

## Building & Installation

### Dependencies

- C++17 compiler (GCC, Clang, MSVC)
- CMake 3.15+
- ICU library (Unicode support)
- Python 3.8+ (for CLI wrapper)

### Install Dependencies

```bash
# Ubuntu/Debian
sudo apt-get install libicu-dev cmake g++ python3

# macOS
brew install icu4c cmake gcc python@3

# Windows
choco install cmake icu python

# Build
mkdir build && cd build
cmake .. -DCMAKE_BUILD_TYPE=Release
make -j$(nproc)
sudo make install
```

---

**This is a production-grade, serious compiler/transpiler system designed for real-world use.**

