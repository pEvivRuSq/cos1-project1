#include "../Include/Enemy.h"
#include "../Include/Player.h"
#include "../Include/StationMap.h"
#include <algorithm>
#include <cstdlib>
#include <iostream>

void Enemy::Reset()
{
    x = 7;
    y = 3;
    health = MaxHealth;
}

int Enemy::GetX() const { return x; }
int Enemy::GetY() const { return y; }
int Enemy::GetHealth() const { return health; }
bool Enemy::IsAlive() const { return health > 0; }

bool Enemy::Occupies(int targetX, int targetY) const
{
    return IsAlive() && x == targetX && y == targetY;
}

bool Enemy::IsAdjacentTo(const Player& player) const
{
    return IsAlive() &&
        std::abs(player.GetX() - x) + std::abs(player.GetY() - y) == 1;
}

void Enemy::TakeDamage(int amount)
{
    if (amount > 0)
        health -= std::min(amount, health);
}

void Enemy::TakeTurn(Player& player, const StationMap& station)
{
    if (!IsAlive())
        return;
    if (IsAdjacentTo(player))
    {
        player.TakeDamage(AttackDamage);
        std::cout << "Drone strikes! You take " << AttackDamage << " damage.\n";
        return;
    }

    int dx = player.GetX() - x;
    int dy = player.GetY() - y;
    if (std::abs(dx) + std::abs(dy) > 6)
        return;

    // Try a legal step towards the player, prioritizing the longer axis.
    int stepX = (dx > 0) - (dx < 0);
    int stepY = (dy > 0) - (dy < 0);
    if (std::abs(dx) >= std::abs(dy))
    {
        if (stepX != 0 && station.CanMoveTo(x + stepX, y))
            x += stepX;
        else if (stepY != 0 && station.CanMoveTo(x, y + stepY))
            y += stepY;
    }
    else
    {
        if (stepY != 0 && station.CanMoveTo(x, y + stepY))
            y += stepY;
        else if (stepX != 0 && station.CanMoveTo(x + stepX, y))
            x += stepX;
    }
}

bool Enemy::RestoreState(int newX, int newY, int newHealth)
{
    if (newHealth < 0 || newHealth > MaxHealth)
        return false;
    x = newX;
    y = newY;
    health = newHealth;
    return true;
}
