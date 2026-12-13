#pragma once
#include <string>

class Player
{
private:
    int health;
    int maxHealth;
    int damage;
    int healAmount;
    std::string className;

public:
    Player();
    Player(int classChoice);

    int GetHealth();
    int GetMaxHealth();
    int GetDamage();
    int GetHealAmount();

    std::string GetClassName();

    void TakeDamage(int amount);
    void Heal();
    void FullHeal();
};