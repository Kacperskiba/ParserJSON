#include "JsonValue.h"
#include <utility>
#include <string>

BoolJsonValue::BoolJsonValue(bool value) : value(value) {}
NumberJsonValue::NumberJsonValue(double value) : value(value) {}
StringJsonValue::StringJsonValue(std::string value) : value(value) {}

void ArrayJsonValue::add(std::unique_ptr<JsonValue> item) {
    value.push_back(std::move(item));
}

void ObjectJsonValue::add(std::string key, std::unique_ptr<JsonValue> item) {
    value[key] = std::move(item);
}
void NullJsonValue::print(std::ostream &os) const {
    os << "null";
};
void BoolJsonValue::print(std::ostream &os) const {
    os << (value ? "true" : "false");
}
void NumberJsonValue::print(std::ostream &os) const {
    os << value;
}

void StringJsonValue::print(std::ostream &os) const {
    os << '"' << value << '"';
}
void ArrayJsonValue::print(std::ostream &os) const {

    os << "[";
    bool first = true;
    for (const auto& item : value) {
        if (!first) {
            os << ",";
        }
        else {
            first = false;
        }
        item->print(os);
    }
    os << "]";
}
void ObjectJsonValue::print(std::ostream &os) const {
    os << "{";
    bool first = true;
    for (const auto& item : value) {
        if (!first) {
            os << ",";
        }
        else {
            first = false;
        }
        os << "\"" << item.first << "\":";
        item.second->print(os);
    }
    os << "}";
}