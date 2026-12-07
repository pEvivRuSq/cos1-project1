#pragma once
#include <vector>
#include "Player.h"

class StationMap
{
private:
    std::vector<std::vector<char>> tiles;

public:
    StationMap();
    void Reset();
    char CollectResource(int x, int y);
    void Display(const Player& player) const;
    bool CanMoveTo(int x, int y) const;
    bool IsExtraction(int x, int y) const;
};
