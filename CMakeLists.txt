cmake_minimum_required(VERSION 4.5.1)

project(Lexer LANGUAGES C)

add_executable(lexer
    src/main.c
    src/utils.c
    src/helper.c
    src/lexer.c
)