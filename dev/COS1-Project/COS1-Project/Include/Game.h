#pragma once
#include "Player.h"
#include "StationMap.h"
#include "Inventory.h"
#include "Enemy.h"

class Game
{
private:
    Player player;
    StationMap station;
    Inventory inventory;
    Enemy enemy;
    int turns = 0;
    bool running = true;

    void ShowMenu() const;
    void ShowInstructions() const;
    void ShowHud() const;
    void CollectCurrentTile();
    void Play(bool resume = false);
    void SaveGame() const;
    bool LoadGame();

public:
    void Run();
};
