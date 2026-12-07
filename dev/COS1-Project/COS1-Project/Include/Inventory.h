#pragma once
#include <vector>

class Inventory
{
private:
    std::vector<char> items;

public:
    void Reset();
    void Add(char item);
    int Count(char item) const;
};
