#pragma once
#include <string>

namespace Input
{
    enum class GameplayCommand
    {
        MoveUp,
        MoveLeft,
        MoveDown,
        MoveRight,
        Attack,
        Rest,
        Save,
        ReturnToMenu,
        Invalid,
        EndOfInput
    };

    GameplayCommand ReadGameplayCommand(const std::string& prompt);

    // False means input ended; true means choice is valid.
    bool GetNumber(const std::string& prompt, int min, int max, int& choice);
}
