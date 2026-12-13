#include "Player.h"

Player::Player() : Player(1)
{
}

Player::Player(int classChoice)
{
    switch (classChoice)
    {
    case 2:
        className = "Medic";
        maxHealth = 100;
        damage = 15;
        healAmount = 55;
        break;

    case 3:
        className = "Heavy";
        maxHealth = 150;
        damage = 30;
        healAmount = 35;
        break;

    default:
        className = "Soldier";
        maxHealth = 100;
        damage = 25;
        healAmount = 40;
        break;
    }

    health = maxHealth;
}

int Player::GetHealth()
{
    return health;
}

int Player::GetMaxHealth()
{
    return maxHealth;
}

int Player::GetDamage()
{
    return damage;
}

int Player::GetHealAmount()
{
    return healAmount;
}

std::string Player::GetClassName()
{
    return className;
}

void Player::TakeDamage(int amount)
{
    health -= amount;

    if (health < 0)
    {
        health = 0;
    }
}

void Player::Heal()
{
    health += healAmount;

    if (health > maxHealth)
    {
        health = maxHealth;
    }
}

void Player::FullHeal()
{
    health = maxHealth;
}