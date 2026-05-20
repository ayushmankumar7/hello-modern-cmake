#include "greeter/greeter.h"

#include <iostream>
#include <string>

int main(int argc, char** argv) {
    std::string name = (argc > 1) ? argv[1] : "world";
    std::cout << greeter::hello(name) << '\n';
    return 0;
}
