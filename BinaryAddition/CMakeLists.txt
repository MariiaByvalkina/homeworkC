cmake_minimum_required(VERSION 3.25)

project(Project C)

add_compile_options(-Wall -Wextra -Wpedantic)

add_library(binaryLib testBinaryAddition.c)

add_executable(binaryAddition binaryAddition.c)

target_link_libraries(binaryAddition PRIVATE binaryLib)

enable_testing()
