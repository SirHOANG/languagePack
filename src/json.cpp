#include "nativelang/json.hpp"

#include <cctype>
#include <iomanip>
#include <sstream>

namespace nativelang::json {

Value::Value() : data_(nullptr) {}
Value::Value(std::nullptr_t) : data_(nullptr) {}
Value::Value(bool value) : data_(value) {}
Value::Value(double value) : data_(value) {}
Value::Value(int value) : data_(static_cast<double>(value)) {}
Value::Value(std::string value) : data_(std::move(value)) {}
Value::Value(const char* value) : data_(std::string(value)) {}
Value::Value(Array value) : data_(std::move(value)) {}
Value::Value(Object value) : data_(std::move(value)) {}

bool Value::is_null() const { return std::holds_alternative<std::nullptr_t>(data_); }
bool Value::is_bool() const { return std::holds_alternative<bool>(data_); }
bool Value::is_number() const { return std::holds_alternative<double>(data_); }
bool Value::is_string() const { return std::holds_alternative<std::string>(data_); }
bool Value::is_array() const { return std::holds_alternative<Array>(data_); }
bool Value::is_object() const { return std::holds_alternative<Object>(data_); }

bool Value::as_bool() const { return std::get<bool>(data_); }
double Value::as_number() const { return std::get<double>(data_); }
const std::string& Value::as_string() const { return std::get<std::string>(data_); }
const Value::Array& Value::as_array() const { return std::get<Array>(data_); }
const Value::Object& Value::as_object() const { return std::get<Object>(data_); }
Value::Array& Value::as_array() { return std::get<Array>(data_); }
Value::Object& Value::as_object() { return std::get<Object>(data_); }

const Value& Value::at(const std::string& key) const {
    return as_object().at(key);
}

const Value& Value::at(std::size_t index) const {
    return as_array().at(index);
}

bool Value::contains(const std::string& key) const {
    const auto& object = as_object();
    return object.find(key) != object.end();
}

namespace {

class Parser {
public:
    explicit Parser(const std::string& text) : text_(text) {}

    Value parse_value() {
        skip_whitespace();
        if (pos_ >= text_.size()) {
            throw std::runtime_error("Unexpected end of JSON input");
        }

        const char ch = text_[pos_];
        if (ch == '"') {
            return Value(parse_string());
        }
        if (ch == '{') {
            return Value(parse_object());
        }
        if (ch == '[') {
            return Value(parse_array());
        }
        if (ch == 't') {
            consume_literal("true");
            return Value(true);
        }
        if (ch == 'f') {
            consume_literal("false");
            return Value(false);
        }
        if (ch == 'n') {
            consume_literal("null");
            return Value(nullptr);
        }
        if (ch == '-' || std::isdigit(static_cast<unsigned char>(ch))) {
            return Value(parse_number());
        }
        throw std::runtime_error("Unexpected JSON token at offset " + std::to_string(pos_));
    }

    void expect_eof() {
        skip_whitespace();
        if (pos_ != text_.size()) {
            throw std::runtime_error("Unexpected trailing data in JSON");
        }
    }

private:
    std::string parse_string() {
        expect('"');
        std::string out;
        while (pos_ < text_.size()) {
            char ch = text_[pos_++];
            if (ch == '"') {
                return out;
            }
            if (ch == '\\') {
                if (pos_ >= text_.size()) {
                    throw std::runtime_error("Invalid JSON escape");
                }
                char escaped = text_[pos_++];
                switch (escaped) {
                    case '"': out.push_back('"'); break;
                    case '\\': out.push_back('\\'); break;
                    case '/': out.push_back('/'); break;
                    case 'b': out.push_back('\b'); break;
                    case 'f': out.push_back('\f'); break;
                    case 'n': out.push_back('\n'); break;
                    case 'r': out.push_back('\r'); break;
                    case 't': out.push_back('\t'); break;
                    default:
                        throw std::runtime_error("Unsupported JSON escape sequence");
                }
                continue;
            }
            out.push_back(ch);
        }
        throw std::runtime_error("Unterminated JSON string");
    }

    Value::Array parse_array() {
        expect('[');
        Value::Array array;
        skip_whitespace();
        if (peek(']')) {
            ++pos_;
            return array;
        }

        while (true) {
            array.push_back(parse_value());
            skip_whitespace();
            if (peek(']')) {
                ++pos_;
                return array;
            }
            expect(',');
        }
    }

    Value::Object parse_object() {
        expect('{');
        Value::Object object;
        skip_whitespace();
        if (peek('}')) {
            ++pos_;
            return object;
        }

        while (true) {
            skip_whitespace();
            if (!peek('"')) {
                throw std::runtime_error("Expected string key in JSON object");
            }
            std::string key = parse_string();
            skip_whitespace();
            expect(':');
            object.emplace(std::move(key), parse_value());
            skip_whitespace();
            if (peek('}')) {
                ++pos_;
                return object;
            }
            expect(',');
        }
    }

    double parse_number() {
        const std::size_t begin = pos_;
        if (peek('-')) {
            ++pos_;
        }
        while (pos_ < text_.size() && std::isdigit(static_cast<unsigned char>(text_[pos_]))) {
            ++pos_;
        }
        if (peek('.')) {
            ++pos_;
            while (pos_ < text_.size() && std::isdigit(static_cast<unsigned char>(text_[pos_]))) {
                ++pos_;
            }
        }
        if (peek('e') || peek('E')) {
            ++pos_;
            if (peek('+') || peek('-')) {
                ++pos_;
            }
            while (pos_ < text_.size() && std::isdigit(static_cast<unsigned char>(text_[pos_]))) {
                ++pos_;
            }
        }
        return std::stod(text_.substr(begin, pos_ - begin));
    }

    void consume_literal(const char* literal) {
        const std::size_t length = std::char_traits<char>::length(literal);
        if (text_.substr(pos_, length) != literal) {
            throw std::runtime_error("Invalid JSON literal");
        }
        pos_ += length;
    }

    void expect(char ch) {
        skip_whitespace();
        if (pos_ >= text_.size() || text_[pos_] != ch) {
            throw std::runtime_error(std::string("Expected '") + ch + "' in JSON");
        }
        ++pos_;
    }

    bool peek(char ch) const {
        return pos_ < text_.size() && text_[pos_] == ch;
    }

    void skip_whitespace() {
        while (pos_ < text_.size() && std::isspace(static_cast<unsigned char>(text_[pos_]))) {
            ++pos_;
        }
    }

    const std::string& text_;
    std::size_t pos_ = 0;
};

std::string escape_string(const std::string& input) {
    std::ostringstream out;
    for (char ch : input) {
        switch (ch) {
            case '"': out << "\\\""; break;
            case '\\': out << "\\\\"; break;
            case '\b': out << "\\b"; break;
            case '\f': out << "\\f"; break;
            case '\n': out << "\\n"; break;
            case '\r': out << "\\r"; break;
            case '\t': out << "\\t"; break;
            default: out << ch; break;
        }
    }
    return out.str();
}

std::string indent(int depth, int width) {
    return std::string(static_cast<std::size_t>(depth * width), ' ');
}

std::string stringify_impl(const Value& value, int indent_width, int depth) {
    if (value.is_null()) {
        return "null";
    }
    if (value.is_bool()) {
        return value.as_bool() ? "true" : "false";
    }
    if (value.is_number()) {
        std::ostringstream out;
        out << std::setprecision(15) << value.as_number();
        return out.str();
    }
    if (value.is_string()) {
        return "\"" + escape_string(value.as_string()) + "\"";
    }
    if (value.is_array()) {
        const auto& array = value.as_array();
        if (array.empty()) {
            return "[]";
        }
        std::ostringstream out;
        out << "[\n";
        for (std::size_t i = 0; i < array.size(); ++i) {
            out << indent(depth + 1, indent_width)
                << stringify_impl(array[i], indent_width, depth + 1);
            if (i + 1 != array.size()) {
                out << ",";
            }
            out << "\n";
        }
        out << indent(depth, indent_width) << "]";
        return out.str();
    }

    const auto& object = value.as_object();
    if (object.empty()) {
        return "{}";
    }
    std::ostringstream out;
    out << "{\n";
    std::size_t index = 0;
    for (const auto& [key, child] : object) {
        out << indent(depth + 1, indent_width)
            << "\"" << escape_string(key) << "\": "
            << stringify_impl(child, indent_width, depth + 1);
        if (index + 1 != object.size()) {
            out << ",";
        }
        out << "\n";
        ++index;
    }
    out << indent(depth, indent_width) << "}";
    return out.str();
}

}  // namespace

Value parse(const std::string& text) {
    Parser parser(text);
    Value value = parser.parse_value();
    parser.expect_eof();
    return value;
}

std::string stringify(const Value& value, int indent_width) {
    return stringify_impl(value, indent_width, 0);
}

}  // namespace nativelang::json
