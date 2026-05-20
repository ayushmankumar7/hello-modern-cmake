#include "greeter/greeter.h"

#include <cassert>
#include <iostream>

int main() {
    auto result = greeter::hello("Ayushman");
    std::cout << "Got: " << result << '\n';
    assert(result == "Hello, Ayushman!");
    return 0;
}
