cmake_minimum_required(VERSION 3.20)

project(lindbg VERSION 0.1.0 LANGUAGES CXX)

set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

add_executable(lindbg
    src/main.cpp
    src/debugger.cpp
    src/breakpoint.cpp
    src/command.cpp
    src/registers.cpp
)

target_include_directories(lindbg PRIVATE include)

add_executable(hello
    examples/hello.cpp
)