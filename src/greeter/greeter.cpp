#include "greeter/greeter.h"

#include <format>

namespace greeter {

std::string hello(std::string_view name) {
    return std::format("Hello, {}!", name);
}

}  // namespace greeter
