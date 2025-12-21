cmake_minimum_required(VERSION 3.25)

project(Project C)

add_compile_options(-Wall -Wextra -Wpedantic)

add_library(cycleLib cycle.c)

add_executable(listCount listCount.c)

target_link_libraries(listCount PRIVATE cycleLib)

enable_testing()
