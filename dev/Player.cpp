
#include "Player.h"

Player::Player()
{
    health = 100;
    damage = 20;
}

int Player::GetHealth()
{
    return health;
}

int Player::GetDamage()
{
    return damage;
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
    health += 15;

    if (health > 100)
    {
        health = 100;
    }
}
