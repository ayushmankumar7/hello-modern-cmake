# Simple sanity test — we'll upgrade to a real test framework in Part 2
add_executable(test_greeter test_greeter.cpp)
target_link_libraries(test_greeter PRIVATE greeter::greeter)

add_test(NAME greeter_says_hello COMMAND test_greeter)
