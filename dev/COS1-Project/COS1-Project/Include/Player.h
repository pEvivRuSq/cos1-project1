#pragma once

class Player
{
private:
    int x = 1;
    int y = 1;
    int health = 100;
    int energy = 100;

public:
    static constexpr int MaxHealth = 100;
    static constexpr int MaxEnergy = 100;

    void Reset();
    int GetX() const;
    int GetY() const;
    void SetPosition(int newX, int newY);

    int GetHealth() const;
    int GetEnergy() const;
    bool IsAlive() const;
    bool SpendEnergy(int amount);
    void RestoreEnergy(int amount);
    void TakeDamage(int amount);
    bool RestoreState(int newX, int newY, int newHealth, int newEnergy);
};
