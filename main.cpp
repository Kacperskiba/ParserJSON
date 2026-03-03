#include <iostream>
#include <memory>
#include <string>
#include "JsonValue.h"

int main() {
    auto jezyki = std::make_unique<ArrayJsonValue>();
    jezyki -> add(std::make_unique<StringJsonValue>("C++"));
    jezyki -> add(std::make_unique<StringJsonValue>("JSON"));

    ObjectJsonValue programista;

    programista.add("Jan", std::make_unique<NumberJsonValue>(24));

    programista.add("umiejetnosci", std::move(jezyki));

    programista.print(std::cout);
    std::cout << std::endl;
    return 0;
}
