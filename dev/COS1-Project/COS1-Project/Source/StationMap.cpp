#include "../Include/StationMap.h"
#include <iostream>

StationMap::StationMap()
{
    tiles = {
        {'#','#','#','#','#','#','#','#','#'},
        {'#','.','.','.','#','.','.','.','#'},
        {'#','.','#','.','#','.','#','.','#'},
        {'#','.','#','.','.','.','#','.','#'},
        {'#','.','.','.','#','.','.','X','#'},
        {'#','#','#','#','#','#','#','#','#'}
    };
}

void StationMap::Display(const Player& player) const
{
    for (int y = 0; y < static_cast<int>(tiles.size()); ++y)
    {
        for (int x = 0; x < static_cast<int>(tiles[y].size()); ++x)
        {
            if (x == player.GetX() && y == player.GetY())
                std::cout << 'P';
            else
                std::cout << tiles[y][x];
        }
        std::cout << '\n';
    }
}

bool StationMap::CanMoveTo(int x, int y) const
{
    if (y < 0 || y >= static_cast<int>(tiles.size()))
        return false;
    if (x < 0 || x >= static_cast<int>(tiles[y].size()))
        return false;
    return tiles[y][x] != '#';
}

bool StationMap::IsExtraction(int x, int y) const
{
    return CanMoveTo(x, y) && tiles[y][x] == 'X';
}
