#pragma once
#include <string>
#include <string_view>

namespace greeter {

// Returns a greeting for the given name.
std::string hello(std::string_view name);

}  // namespace greeter
