#pragma once

class Player;
class StationMap;

class Enemy
{
private:
    int x = 7;
    int y = 3;
    int health = 50;

public:
    static constexpr int MaxHealth = 50;
    static constexpr int AttackDamage = 8;

    void Reset();
    int GetX() const;
    int GetY() const;
    int GetHealth() const;
    bool IsAlive() const;
    bool Occupies(int targetX, int targetY) const;
    bool IsAdjacentTo(const Player& player) const;
    void TakeDamage(int amount);
    bool RestoreState(int newX, int newY, int newHealth);
    void TakeTurn(Player& player, const StationMap& station);
};
