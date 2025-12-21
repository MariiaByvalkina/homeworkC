cmake_minimum_required(VERSION 3.25)

project(Project C)

add_compile_options(-Wall -Wextra -Wpedantic)

add_library(listLib list.c)

add_executable(listSort listSort.c)

target_link_libraries(listSort PRIVATE listLib)

enable_testing()
