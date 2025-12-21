cmake_minimum_required(VERSION 3.25)

project(Project C)

add_compile_options(-Wall -Wextra -Wpedantic)

add_library(doubleTest testMicroDouble.c)

add_executable(microDouble microDouble.c)

target_link_libraries(microDouble PRIVATE doubleTest)

enable_testing()
