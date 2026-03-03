#include "Lexer.h"

Lexer::Lexer(std::string_view input) : input(input) {  }

char Lexer::peek() const {
    if (pos < input.length()) {
        return input[pos];
    }
    else {
        return '\0';
    }
}
