
#include "Game.h"
#include <iostream>

using namespace std;

void Game::Run()
{
    int choice = 0;

    while (choice != 3)
    {
        cout << "\n=== DUNGEON SURVIVAL ===\n";
        cout << "1. Start Game\n";
        cout << "2. Instructions\n";
        cout << "3. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            player = Player();
            enemy = Enemy();
            Combat();
            break;

        case 2:
            cout << "Defeat the enemy and survive!\n";
            break;

        case 3:
            cout << "Thanks for playing!\n";
            break;

        default:
            cout << "Invalid choice.\n";
            break;
        }
    }
}

void Game::Combat()
{
    int choice = 0;

    while (player.GetHealth() > 0 &&
        enemy.GetHealth() > 0)
    {
        cout << "\nPlayer Health: ";
        cout << player.GetHealth() << endl;

        cout << "Enemy Health: ";
        cout << enemy.GetHealth() << endl;

        cout << "\n1. Attack\n";
        cout << "2. Heal\n";
        cout << "3. Run Away\n";
        cout << "Enter choice: ";
        cin >> choice;

        if (choice == 1)
        {
            enemy.TakeDamage(player.GetDamage());
            cout << "You attacked the enemy!\n";
        }
        else if (choice == 2)
        {
            player.Heal();
            cout << "You healed yourself!\n";
        }
        else if (choice == 3)
        {
            cout << "You escaped!\n";
            return;
        }
        else
        {
            cout << "Invalid choice.\n";
            continue;
        }

        if (enemy.GetHealth() > 0)
        {
            player.TakeDamage(enemy.GetDamage());
            cout << "The enemy attacked you!\n";
        }
    }

    if (player.GetHealth() <= 0)
    {
        cout << "\nGame Over!\n";
    }
    else
    {
        cout << "\nYou defeated the enemy!\n";
    }
}
