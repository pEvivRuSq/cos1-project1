#pragma once

class Player
{
private:
    int x = 1;
    int y = 1;

public:
    void Reset();
    int GetX() const;
    int GetY() const;
    void SetPosition(int newX, int newY);
};
