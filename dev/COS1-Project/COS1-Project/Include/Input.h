#pragma once
#include <string>

namespace Input
{
    // False means input ended; true means choice is valid.
    bool GetNumber(const std::string& prompt, int min, int max, int& choice);
}
