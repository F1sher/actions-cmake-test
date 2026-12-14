cmake_minimum_required(VERSION 3.16)
project(sqr LANGUAGES C)

find_package(cmocka CONFIG REQUIRED)

add_executable(test_sqr test.c)
target_link_libraries(test_sqr PRIVATE cmocka::cmocka)

enable_testing()
add_test(NAME sqr COMMAND test_sqr)
