#include "../Include/Player.h"
#include <algorithm>

void Player::Reset()
{
    x = 1;
    y = 1;
    health = MaxHealth;
    energy = MaxEnergy;
}

int Player::GetX() const { return x; }
int Player::GetY() const { return y; }

void Player::SetPosition(int newX, int newY)
{
    x = newX;
    y = newY;
}

int Player::GetHealth() const { return health; }
int Player::GetEnergy() const { return energy; }
bool Player::IsAlive() const { return health > 0; }

bool Player::SpendEnergy(int amount)
{
    if (amount < 0 || energy < amount)
        return false;
    energy -= amount;
    return true;
}

void Player::RestoreEnergy(int amount)
{
    if (amount > 0)
        energy += std::min(amount, MaxEnergy - energy);
}

void Player::TakeDamage(int amount)
{
    if (amount > 0)
        health -= std::min(amount, health);
}

bool Player::RestoreState(int newX, int newY, int newHealth, int newEnergy)
{
    if (newHealth <= 0 || newHealth > MaxHealth ||
        newEnergy < 0 || newEnergy > MaxEnergy)
        return false;
    x = newX;
    y = newY;
    health = newHealth;
    energy = newEnergy;
    return true;
}
