#include "Enemy.h"

Enemy::Enemy() : Enemy(1)
{
}

Enemy::Enemy(int enemyHealth, int enemyDamage)
{
    enemyName = "Enemy";
    maxHealth = enemyHealth;
    health = maxHealth;
    damage = enemyDamage;
}

Enemy::Enemy(int wave)
{
    switch (wave)
    {
    case 1:
        enemyName = "Scout";
        maxHealth = 40;
        damage = 5;
        break;

    case 2:
        enemyName = "Infantry";
        maxHealth = 60;
        damage = 10;
        break;

    case 3:
        enemyName = "Assault Trooper";
        maxHealth = 80;
        damage = 12;
        break;

    case 4:
        enemyName = "Elite Soldier";
        maxHealth = 100;
        damage = 15;
        break;

    case 5:
        enemyName = "Juggernaut";
        maxHealth = 125;
        damage = 18;
        break;

    case 6:
        enemyName = "Commander";
        maxHealth = 150;
        damage = 20;
        break;

    default:
        enemyName = "Unknown Enemy";
        maxHealth = 50;
        damage = 10;
        break;
    }

    health = maxHealth;
}

int Enemy::GetHealth()
{
    return health;
}

int Enemy::GetMaxHealth()
{
    return maxHealth;
}

int Enemy::GetDamage()
{
    return damage;
}

std::string Enemy::GetName()
{
    return enemyName;
}

void Enemy::TakeDamage(int amount)
{
    health -= amount;

    if (health < 0)
    {
        health = 0;
    }
}