cmake_minimum_required(VERSION 3.25)

project(hello_modern_cmake
    VERSION 0.1.0
    DESCRIPTION "A minimal modern CMake example"
    LANGUAGES CXX
)

# Defaults that should be true for almost every C++ project
set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)  # for clangd, language servers

# Subdirectories
add_subdirectory(src/greeter)
add_subdirectory(src/app)

# Tests — only when we're the top-level project, not when consumed as a subproject
if(PROJECT_IS_TOP_LEVEL)
    enable_testing()
    add_subdirectory(tests)
endif()
