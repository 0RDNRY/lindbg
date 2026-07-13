cmake_minimum_required(VERSION 3.20)

project(
    lindbg
    VERSION 1.0.0
    LANGUAGES CXX C
)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

include_directories(
    include
    third_party/libelfin
    third_party/linenoise
)

add_executable(lindbg
    src/lindbg.cpp
    third_party/linenoise/linenoise.c
)

target_compile_features(lindbg PRIVATE cxx_std_20)

add_executable(hello
    examples/hello.cpp
)
target_compile_options(hello PRIVATE -g -O0)

add_executable(variable
    examples/variable.cpp
)
target_compile_options(variable PRIVATE -gdwarf-2 -O0)

add_executable(unwinding
    examples/stack_unwinding.cpp
)
target_compile_options(unwinding PRIVATE -g -O0)