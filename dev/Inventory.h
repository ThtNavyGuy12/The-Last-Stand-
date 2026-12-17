#pragma once

class Inventory
{
private:
    int healthPacks;

public:
    Inventory();

    int GetHealthPacks() const;
    void AddHealthPacks(int amount);
    bool UseHealthPack();
    void DisplayInventory() const;
};