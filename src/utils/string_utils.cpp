#include "utils/string_utils.hpp"

#include <algorithm>
#include <cctype>

std::string to_upper(std::string value) {
    std::transform(value.begin(), value.end(), value.begin(),
        [](unsigned char c) { return static_cast<char>(std::toupper(c)); });
    return value;
}