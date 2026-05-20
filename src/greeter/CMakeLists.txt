add_library(greeter
    greeter.cpp
)

# Use a namespaced alias — this is what consumers will write
add_library(greeter::greeter ALIAS greeter)

target_include_directories(greeter
    PUBLIC
        $<BUILD_INTERFACE:${CMAKE_SOURCE_DIR}/include>
)

target_compile_features(greeter PUBLIC cxx_std_23)

# Warnings as policy
target_compile_options(greeter PRIVATE
    $<$<CXX_COMPILER_ID:GNU,Clang>:-Wall -Wextra -Wpedantic -Wshadow>
    $<$<CXX_COMPILER_ID:MSVC>:/W4 /permissive->
)
