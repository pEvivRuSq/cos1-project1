#include "../Include/Player.h"

void Player::Reset()
{
    x = 1;
    y = 1;
}

int Player::GetX() const { return x; }
int Player::GetY() const { return y; }

void Player::SetPosition(int newX, int newY)
{
    x = newX;
    y = newY;
}
