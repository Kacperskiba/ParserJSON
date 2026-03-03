cmake_minimum_required(VERSION 4.1)
project(ParserJSON)

set(CMAKE_CXX_STANDARD 20)

add_executable(ParserJSON main.cpp
        JsonValue.h
        JsonValue.cpp
        Lexer.h
        Lexer.cpp)
