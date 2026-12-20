#include "../Include/Input.h"
#include <iostream>
#include <stdexcept>
#include <string>


bool Input::GetNumber(const std::string& prompt,
    int min, int max, int& choice)
{
    while (true)
    {
        std::cout << prompt;

        std::string input;

        if (!std::getline(std::cin, input))
        {
            std::cout << "\n[INFO] Input stream closed.\n";
            return false;
        }

        // Reject empty or whitespace-only input.
        if (input.find_first_not_of(" \t\r\n") == std::string::npos)
        {
            std::cout << "[ERROR] No input provided.\n";
            std::cout << "[HELP] Please enter a number.\n";
            continue;
        }

        try
        {
            std::size_t consumed = 0;

            int number = std::stoi(input, &consumed);

            // Reject unexpected characters after the number.
            if (input.find_first_not_of(" \t\r\n", consumed)
                != std::string::npos)
            {
                std::cout << "[ERROR] Unexpected characters in input: "
                    << input << "\n";

                std::cout << "[HELP] Enter a whole number "
                    << "without extra characters.\n";
            }

            // Reject selections below the minimum.
            else if (number < min)
            {
                std::cout << "[ERROR] Selection " << number
                    << " is below the minimum of "
                    << min << ".\n";
            }

            // Reject selections above the maximum.
            else if (number > max)
            {
                std::cout << "[ERROR] Selection " << number
                    << " exceeds the maximum of "
                    << max << ".\n";
            }

            // Accept valid input.
            else
            {
                choice = number;
                return true;
            }
        }

        catch (const std::invalid_argument& error)
        {
            std::cout << "[ERROR] Invalid numeric input.\n";

        #ifdef _DEBUG
            std::cerr << "[DEBUG] Exception: "
                << error.what() << "\n";
        #endif
        }

        catch (const std::out_of_range&)
        {
            std::cout << "[ERROR] Integer overflow or underflow.\n";

            std::cout << "[HELP] The number entered is too large "
                << "or too small to be represented as an int.\n";
        }

        std::cout << "[INFO] Valid selection range: "
            << min << " - " << max << "\n\n";
    }
}

Input::GameplayCommand Input::ReadGameplayCommand(const std::string& prompt)
{
    std::cout << prompt;
    std::string input;

    if (!std::getline(std::cin, input))
        return GameplayCommand::EndOfInput;

    if (input.size() == 1)
    {
        switch (input[0])
        {
        case 'w': case 'W': return GameplayCommand::MoveUp;
        case 'a': case 'A': return GameplayCommand::MoveLeft;
        case 's': case 'S': return GameplayCommand::MoveDown;
        case 'd': case 'D': return GameplayCommand::MoveRight;
        case 'f': case 'F': return GameplayCommand::Attack;
        case 'r': case 'R': return GameplayCommand::Rest;
        case 'v': case 'V': return GameplayCommand::Save;
        case 'q': case 'Q': return GameplayCommand::ReturnToMenu;
        }
    }

    std::cout << "Invalid command. Use W/A/S/D, F, R, V or Q.\n";
    return GameplayCommand::Invalid;
}
