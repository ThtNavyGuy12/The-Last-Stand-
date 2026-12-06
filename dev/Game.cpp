

#include "Game.h"
#include <iostream>
#include <string>
#include <stdexcept>

using namespace std;

int GetValidInput(int minimum, int maximum)
{
    string input;
    int choice;

    while (true)
    {
        try
        {
            if (!getline(cin, input))
            {
                return maximum;
            }

            size_t position;
            choice = stoi(input, &position);

            if (position != input.length())
            {
                throw invalid_argument("Invalid input");
            }

            if (choice < minimum || choice > maximum)
            {
                throw out_of_range("Invalid choice");
            }

            return choice;
        }
        catch (const exception&)
        {
            cout << "Invalid input. Please enter a number between "
                << minimum << " and " << maximum << ": ";
        }
    }
}

void Game::Run()
{
    int choice = 0;
    int score = 0;
    int highScore = 0;

    while (choice != 3)
    {
        cout << "\n=== THE LAST STAND ===\n";
        cout << "High Score: " << highScore << endl;
        cout << "1. Start Game\n";
        cout << "2. Instructions\n";
        cout << "3. Exit\n";
        cout << "Enter choice: ";

        choice = GetValidInput(1, 3);

        switch (choice)
        {
        case 1:
            player = Player();

            for (int wave = 1; wave <= 3; wave++)
            {
                cout << "\n=== WAVE " << wave << " OF 3 ===\n";

                enemy = Enemy(50 + (wave - 1) * 20,
                    10 + (wave - 1) * 5);

                Combat();

                if (player.GetHealth() <= 0)
                {
                    break;
                }

                if (enemy.GetHealth() > 0)
                {
                    cout << "You abandoned the survival challenge!\n";
                    break;
                }

                if (wave == 3)
                {
                    cout << "\nVICTORY! You survived all three waves!\n";
                }
            }
            break;


        case 2:
            cout << "Defeat the enemy and survive!\n";
            break;

        case 3:
            cout << "Thanks for playing!\n";
            break;
        }
    }
}


void Game::Combat()
{
    int choice = 0;
    int score = 0;
    int highScore = 0;

    while (player.GetHealth() > 0 &&
        enemy.GetHealth() > 0)
    {
        cout << "\n========================\n";
        cout << "      COMBAT STATUS\n";
        cout << "========================\n";

        cout << "Player Health: ";
        cout << player.GetHealth() << "/100\n";

        cout << "Enemy Health: ";
        cout << enemy.GetHealth() << endl;

        if (player.GetHealth() <= 30)
        {
            cout << "WARNING: Your health is low!\n";
        }

        cout << "\n1. Attack (Deal ";
        cout << player.GetDamage() << " damage)\n";
        cout << "2. Heal (Recover up to 15 health)\n";
        cout << "3. Run Away (End challenge)\n";
        cout << "Enter choice: ";

        choice = GetValidInput(1, 3);

        if (choice == 1)
        {
            int oldHealth = enemy.GetHealth();

            enemy.TakeDamage(player.GetDamage());

            cout << "You dealt "
                << oldHealth - enemy.GetHealth()
                << " damage to the enemy!\n";
        }
        else if (choice == 2)
        {
            if (player.GetHealth() == 100)
            {
                cout << "Your health is already full!\n";
                continue;
            }

            int oldHealth = player.GetHealth();

            player.Heal();

            cout << "You recovered "
                << player.GetHealth() - oldHealth
                << " health!\n";
        }
        else if (choice == 3)
        {
            cout << "You escaped from combat!\n";
            return;
        }

        if (enemy.GetHealth() > 0)
        {
            int oldHealth = player.GetHealth();

            player.TakeDamage(enemy.GetDamage());

            cout << "The enemy dealt "
                << oldHealth - player.GetHealth()
                << " damage to you!\n";
        }
    }

    if (player.GetHealth() <= 0)
    {
        cout << "\n=== GAME OVER ===\n";
        cout << "You did not survive the dungeon.\n";
    }
    else
    {
        cout << "\n=== ENEMY DEFEATED ===\n";
        cout << "Remaining health: ";
        cout << player.GetHealth() << "/100\n";
    }
}
