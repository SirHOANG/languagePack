#pragma once

#include <cstddef>
#include <map>
#include <stdexcept>
#include <string>
#include <variant>
#include <vector>

namespace nativelang::json {

class Value {
public:
    using Array = std::vector<Value>;
    using Object = std::map<std::string, Value>;

    Value();
    explicit Value(std::nullptr_t);
    explicit Value(bool value);
    explicit Value(double value);
    explicit Value(int value);
    explicit Value(std::string value);
    explicit Value(const char* value);
    explicit Value(Array value);
    explicit Value(Object value);

    bool is_null() const;
    bool is_bool() const;
    bool is_number() const;
    bool is_string() const;
    bool is_array() const;
    bool is_object() const;

    bool as_bool() const;
    double as_number() const;
    const std::string& as_string() const;
    const Array& as_array() const;
    const Object& as_object() const;
    Array& as_array();
    Object& as_object();

    const Value& at(const std::string& key) const;
    const Value& at(std::size_t index) const;
    bool contains(const std::string& key) const;

private:
    std::variant<std::nullptr_t, bool, double, std::string, Array, Object> data_;
};

Value parse(const std::string& text);
std::string stringify(const Value& value, int indent = 2);

}  // namespace nativelang::json
