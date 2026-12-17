#include "Inventory.h"
#include <iostream>

Inventory::Inventory()
{
    healthPacks = 3;
}

int Inventory::GetHealthPacks() const
{
    return healthPacks;
}

void Inventory::AddHealthPacks(int amount)
{
    if (amount > 0)
    {
        healthPacks += amount;
    }
}

bool Inventory::UseHealthPack()
{
    if (healthPacks <= 0)
    {
        return false;
    }

    healthPacks--;
    return true;
}

void Inventory::DisplayInventory() const
{
    std::cout << "\n===== INVENTORY =====\n";
    std::cout << "Health Packs: " << healthPacks << "\n";
    std::cout << "=====================\n";
}