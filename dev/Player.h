
#pragma once

class Player
{
private:
    int health;
    int damage;

public:
    Player();

    int GetHealth();
    int GetDamage();

    void TakeDamage(int amount);
    void Heal();
};
