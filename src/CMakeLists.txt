add_library(stackLib stack.c)

add_executable(balanced balanced.c)

target_link_libraries(balanced PRIVATE stackLib)
