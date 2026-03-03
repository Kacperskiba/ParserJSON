#pragma once
#include <iostream>
#include <map>
#include <memory>
#include <vector>

class JsonValue {
    public:
        JsonValue() = default;
        virtual ~JsonValue() = default;
        virtual  void print(std::ostream& os) const = 0;

};

class NullJsonValue : public JsonValue {
    public:
        NullJsonValue() = default;
        virtual ~NullJsonValue() = default;
        void print(std::ostream& os) const override;
};

class BoolJsonValue : public JsonValue {
    private:
        bool value{};
    public:
        BoolJsonValue(bool value);
        virtual ~BoolJsonValue() = default;
        void print(std::ostream& os) const override;
};

class NumberJsonValue : public JsonValue {
    private:
        int value{};
    public:
        NumberJsonValue(double value);
        virtual ~NumberJsonValue() = default;
        void print(std::ostream& os) const override;
};

class StringJsonValue : public JsonValue {
    private:
        std::string value{};
    public:
        StringJsonValue(std::string value);
        virtual ~StringJsonValue() = default;
        void print(std::ostream& os) const override;
};

class ArrayJsonValue : public JsonValue {
    private:
        std::vector<std::unique_ptr<JsonValue>> value{};
    public:
        ArrayJsonValue() = default;
        virtual ~ArrayJsonValue() = default;

        void add(std::unique_ptr<JsonValue> item);
        void print(std::ostream& os) const override;
};

class ObjectJsonValue : public JsonValue {
    private:
        std::map<std::string, std::unique_ptr<JsonValue>> value{};
    public:
        ObjectJsonValue() = default;
        virtual ~ObjectJsonValue() = default;
        void add(std::string key, std::unique_ptr<JsonValue> item);
        void print(std::ostream& os) const override;
};
