#pragma once
#include <vector>
#include "Player.h"

class StationMap
{
private:
    std::vector<std::vector<char>> tiles;

public:
    StationMap();
    void Display(const Player& player) const;
    bool CanMoveTo(int x, int y) const;
    bool IsExtraction(int x, int y) const;
};
