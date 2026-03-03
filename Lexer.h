#pragma once
#include <string>
#include <vector>
#include <string_view>
enum class TokenType {
    CurlyOpenBracket, CurlyCloseBracket, BracketOpen, BracketClose,
    Colon, Comma, String, Number, Boolean, Null,
    EndOfFile
};

struct Token {
    TokenType type;
    std::string value;
};

class Lexer {
    private:
        std::string_view input;
        size_t pos{0};

        char peek() const;
        char advance();
        void skipWhitespace();

        Token readString();
        Token readNumber();
        Token readKeyword();

    public:
        Lexer(std::string_view input);
        std::vector<Token> tokenize();
};