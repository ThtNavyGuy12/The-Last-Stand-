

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

    while (choice != 3)
    {
        cout << "\n=== THE LAST STAND ===\n";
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

        choice = GetValidInput(1, 3);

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
