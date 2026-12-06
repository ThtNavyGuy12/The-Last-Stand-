
#include "Enemy.h"

Enemy::Enemy()
{
    health = 50;
    damage = 10;
}

Enemy::Enemy(int enemyHealth, int enemyDamage)
{
    health = enemyHealth;
    damage = enemyDamage;
}

int Enemy::GetHealth()
{
    return health;
}

int Enemy::GetDamage()
{
    return damage;
}

void Enemy::TakeDamage(int amount)
{
    health -= amount;

    if (health < 0)
    {
        health = 0;
    }
}

