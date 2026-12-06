
#pragma once

class Enemy
{
private:
    int health;
    int damage;

public:
    Enemy();
    Enemy(int enemyHealth, int enemyDamage);

    int GetHealth();
    int GetDamage();

    void TakeDamage(int amount);
};

