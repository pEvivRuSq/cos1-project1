#pragma once
#include "Player.h"
#include "StationMap.h"

class Game
{
private:
    Player player;
    StationMap station;
    int turns = 0;
    bool running = true;

    void ShowMenu() const;
    void ShowInstructions() const;
    int ReadMenuChoice();
    void Play();

public:
    void Run();
};
