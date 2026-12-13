cmake_minimum_required(VERSION 4.5.1)

find_package(Ruby 3.3)

project(Lexer LANGUAGES C)

add_executable(lexer
    src/main.c
    src/utils.c
    src/helper.c
    src/lexer.c
)

execute_process(
    COMMAND ruby ${PROJECT_SOURCE_DIR}/auto/generate_test_runner.rb ${PROJECT_SOURCE_DIR}/tests/TestHelper.c ${PROJECT_SOURCE_DIR}/tests/TestHelper_Runner.c
)