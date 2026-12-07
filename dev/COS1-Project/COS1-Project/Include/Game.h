#pragma once
#include "Player.h"
#include "StationMap.h"
#include "Inventory.h"

class Game
{
private:
    Player player;
    StationMap station;
    Inventory inventory;
    int turns = 0;
    bool running = true;

    void ShowMenu() const;
    void ShowInstructions() const;
    int ReadMenuChoice();
    void Play();

public:
    void Run();
};
