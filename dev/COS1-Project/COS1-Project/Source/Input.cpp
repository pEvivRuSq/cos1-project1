#include "../Include/Input.h"
#include <iostream>
#include <stdexcept>

bool Input::GetNumber(const std::string& prompt, int min, int max, int& choice)
{
    while (true)
    {
        std::cout << prompt;
        std::string input;
        if (!std::getline(std::cin, input))
            return false;

        try
        {
            std::size_t consumed = 0;
            int number = std::stoi(input, &consumed);
            if (consumed != input.size())
                std::cout << "Enter a whole number without extra characters.\n";
            else if (number < min || number > max)
                std::cout << "Choose a number from " << min << " to " << max << ".\n";
            else
            {
                choice = number;
                return true;
            }
        }
        catch (const std::invalid_argument&)
        {
            std::cout << "Enter a valid number.\n";
        }
        catch (const std::out_of_range&)
        {
            std::cout << "That number is too large or too small.\n";
        }
    }
}
