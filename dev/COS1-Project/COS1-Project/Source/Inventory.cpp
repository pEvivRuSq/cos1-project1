#include "../Include/Inventory.h"

void Inventory::Reset()
{
    items.clear();
}

void Inventory::Add(char item)
{
    items.push_back(item);
}

int Inventory::Count(char item) const
{
    int count = 0;
    for (char storedItem : items)
    {
        if (storedItem == item)
            ++count;
    }
    return count;
}
