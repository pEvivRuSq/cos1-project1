#include "../Include/StationMap.h"
#include "../Include/Enemy.h"
#include <iostream>

StationMap::StationMap()
{
    Reset();
}

void StationMap::Reset()
{
    tiles = {
        {'#','#','#','#','#','#','#','#','#'},
        {'#','.','C','.','#','.','.','.','#'},
        {'#','.','#','S','#','.','#','.','#'},
        {'#','.','#','.','.','C','#','.','#'},
        {'#','.','.','.','#','.','.','X','#'},
        {'#','#','#','#','#','#','#','#','#'}
    };
}

void StationMap::Display(const Player& player, const Enemy& enemy) const
{
    for (int y = 0; y < static_cast<int>(tiles.size()); ++y)
    {
        for (int x = 0; x < static_cast<int>(tiles[y].size()); ++x)
        {
            if (x == player.GetX() && y == player.GetY())
                std::cout << 'P';
            else if (enemy.Occupies(x, y))
                std::cout << 'D';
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

char StationMap::CollectResource(int x, int y)
{
    if (!CanMoveTo(x, y))
        return '.';
    char tile = tiles[y][x];
    if (tile == 'C' || tile == 'S')
    {
        tiles[y][x] = '.';
        return tile;
    }
    return '.';
}
