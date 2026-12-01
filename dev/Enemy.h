
#pragma once

class Enemy
{
private:
    int health;
    int damage;

public:
    Enemy();

    int GetHealth();
    int GetDamage();

    void TakeDamage(int amount);
};
