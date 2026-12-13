#pragma once
#include <string>

class Enemy
{
private:
    int health;
    int maxHealth;
    int damage;
    std::string enemyName;

public:
    Enemy();
    Enemy(int enemyHealth, int enemyDamage);
    Enemy(int wave);

    int GetHealth();
    int GetMaxHealth();
    int GetDamage();

    std::string GetName();

    void TakeDamage(int amount);
};
