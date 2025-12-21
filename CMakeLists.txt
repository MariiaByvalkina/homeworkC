cmake_minimum_required(VERSION 3.25)

project(Project C)

add_compile_options(-Wall -Wextra -Wpedantic)

add_library(stationLib stack.c)

add_executable(sortStation sortStation.c)

target_link_libraries(sortStation PRIVATE stationLib)

