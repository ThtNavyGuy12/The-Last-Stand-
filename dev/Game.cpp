
#include "Game.h"
#include <iostream>
#include <string>
#include <stdexcept>



using namespace std;

const int TOTAL_WAVES = 6;
bool HealPlayer(Player& player, Inventory& inventory)
{
    if (player.GetHealth() == player.GetMaxHealth())
    {
        cout << "Your health is already full!\n";
        return false;
    }

    if (!inventory.UseHealthPack())
    {
        cout << "You have no health packs remaining!\n";
        return false;
    }

    int oldHealth = player.GetHealth();

    player.Heal();

    cout << "\nYou used a health pack!\n";

    cout << "You recovered "
        << player.GetHealth() - oldHealth
        << " health!\n";

    cout << "Health after healing: "
        << player.GetHealth() << "/"
        << player.GetMaxHealth() << endl;

    cout << "Health packs remaining: "
        << inventory.GetHealthPacks() << endl;

    return true;
}

// Input validation
int GetValidInput(int minimum, int maximum)
{
    string input;

    while (true)
    {
        try
        {
            if (!getline(cin, input))
            {
                return maximum;
            }

            size_t position = 0;
            int choice = stoi(input, &position);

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

// Main game loop
void Game::Run()
{
    int choice = 0;

    while (choice != 3)
    {
        ShowMenu();

        choice = GetValidInput(1, 3);

        switch (choice)
        {
        case 1:
            StartGame();
            break;

        case 2:
            ShowInstructions();
            break;

        case 3:
            cout << "Thanks for playing!\n";
            break;
        }
    }
}

// Main menu
void Game::ShowMenu()
{
    cout << "\n============================\n";
    cout << "       THE LAST STAND\n";
    cout << "============================\n";
    cout << "High Score: " << highScore << endl;
    cout << "1. Start Game\n";
    cout << "2. Instructions\n";
    cout << "3. Exit\n";
    cout << "Enter choice: ";
}
// Game instructions
void Game::ShowInstructions()
{
    cout << "\n=== INSTRUCTIONS ===\n";
    cout << "Choose your character class.\n";
    cout << "Survive six waves of enemies.\n";
    cout << "Each wave introduces a stronger enemy.\n";
    cout << "Attack to damage enemies.\n";
    cout << "You start with three health packs.\n";
    cout << "Healing consumes one health pack.\n";
    cout << "Each class has a different healing amount.\n";
    cout << "Select View Inventory to check your supplies.\n";
    cout << "Viewing inventory does not cost a turn.\n";
    cout << "Earn one health pack after each normal wave.\n";
    cout << "Enemies attack after attacking or healing.\n";
    cout << "Health fully recovers between waves.\n";
    cout << "Running away ends the challenge.\n";
    cout << "Earn 100 points per normal enemy.\n";
    cout << "Earn 500 points for defeating the boss.\n";
    cout << "Maximum possible score: 1000\n";
}
// Character selection
void Game::SelectClass()
{
    cout << "\n=== SELECT YOUR CLASS ===\n";

    cout << "\n1. SOLDIER\n";
    cout << "Health: 100\n";
    cout << "Damage: 25\n";
    cout << "Healing: 40\n";
    cout << "Balanced combat class.\n";

    cout << "\n2. MEDIC\n";
    cout << "Health: 100\n";
    cout << "Damage: 15\n";
    cout << "Healing: 55\n";
    cout << "Strong healing abilities.\n";

    cout << "\n3. HEAVY\n";
    cout << "Health: 150\n";
    cout << "Damage: 30\n";
    cout << "Healing: 35\n";
    cout << "High health and attack damage.\n";

    cout << "\nSelect your class: ";

    int choice = GetValidInput(1, 3);

    player = Player(choice);

    cout << "\nYou selected: "
        << player.GetClassName() << "!\n";
}

// Start a new survival challenge
void Game::StartGame()
{
    SelectClass();

    inventory = Inventory();

    score = 0;
    wavesCompleted = 0;

    for (int wave = 1; wave <= TOTAL_WAVES; wave++)
    {
        enemy = Enemy(wave);

        cout << "\n============================\n";
        cout << "       WAVE " << wave
            << " OF " << TOTAL_WAVES << endl;
        cout << "============================\n";

        if (wave == TOTAL_WAVES)
        {
            cout << "\n!!! FINAL BOSS BATTLE !!!\n";
            cout << "The Commander has arrived!\n";
        }

        cout << "Enemy: " << enemy.GetName() << endl;
        cout << "Enemy Health: " << enemy.GetHealth() << endl;
        cout << "Enemy Damage: " << enemy.GetDamage() << endl;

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

        wavesCompleted++;

        UpdateScore();

        if (wave < TOTAL_WAVES)
        {
            inventory.AddHealthPacks(1);

            cout << "\n=== LOOT REWARD ===\n";
            cout << "You received 1 health pack!\n";
            cout << "Total Health Packs: "
                << inventory.GetHealthPacks() << endl;

            int oldHealth = player.GetHealth();
            player.FullHeal();

            cout << "\nWave completed!\n";

            cout << "Health recovered: "
                << player.GetHealth() - oldHealth
                << endl;

            cout << "Your health has been fully restored!\n";

            cout << "Press Enter to continue...";

            string pause;
            getline(cin, pause);
        }
    }

    if (wavesCompleted == TOTAL_WAVES)
    {
        cout << "\n============================\n";
        cout << "          VICTORY!\n";
        cout << "============================\n";
        cout << "You defeated the Commander!\n";
        cout << "You survived all six waves!\n";
    }

    ShowResults();
}

// Combat system
void Game::Combat()
{
    while (player.GetHealth() > 0 &&
        enemy.GetHealth() > 0)
    {
        cout << "\n============================\n";
        cout << "       COMBAT STATUS\n";
        cout << "============================\n";

        cout << "Class: "
            << player.GetClassName() << endl;

        cout << "Player Health: "
            << player.GetHealth() << "/"
            << player.GetMaxHealth() << endl;

        cout << "Enemy: "
            << enemy.GetName() << endl;

        cout << "Enemy Health: "
            << enemy.GetHealth() << "/"
            << enemy.GetMaxHealth() << endl;

        cout << "Enemy Damage: "
            << enemy.GetDamage() << endl;

        cout << "Current Score: "
            << score << endl;

        cout << "Health Packs: "
            << inventory.GetHealthPacks() << endl;

        if (player.GetHealth() <=
            player.GetMaxHealth() * 0.30)
        {
            cout << "WARNING: Your health is low!\n";
        }

        cout << "\n1. Attack (Deal "
            << player.GetDamage() << " damage)\n";

        cout << "2. Heal (Recover up to "
            << player.GetHealAmount() << " health)\n";

        cout << "3. Run Away\n";
        cout << "4. View Inventory\n";
        cout << "Enter choice: ";

        int choice = GetValidInput(1, 4);

        if (!cin)
        {
            return;
        }

        switch (choice)
        {
        case 1:
        {
            int oldHealth = enemy.GetHealth();

            enemy.TakeDamage(player.GetDamage());

            cout << "\nYou dealt "
                << oldHealth - enemy.GetHealth()
                << " damage to the "
                << enemy.GetName() << "!\n";

            break;
        }

        case 2:
        {
            if (!HealPlayer(player, inventory))
            {
                continue;
            }

            break;
        }

        case 3:
            cout << "\nYou escaped from combat!\n";
            return;

        case 4:
        {
            inventory.DisplayInventory();

            cout << "Press Enter to continue...";

            string pause;
            getline(cin, pause);

            continue;
        }
        }

        // Enemy attacks if still alive
        if (enemy.GetHealth() > 0)
        {
            int oldHealth = player.GetHealth();

            player.TakeDamage(enemy.GetDamage());

            cout << "The " << enemy.GetName()
                << " dealt "
                << oldHealth - player.GetHealth()
                << " damage to you!\n";

            cout << "Health after enemy attack: "
                << player.GetHealth() << "/"
                << player.GetMaxHealth() << endl;
        }
    }

    if (player.GetHealth() <= 0)
    {
        cout << "\n=== GAME OVER ===\n";

        cout << "You were defeated by the "
            << enemy.GetName() << "!\n";
    }
    else
    {
        cout << "\n=== ENEMY DEFEATED ===\n";

        cout << "You defeated the "
            << enemy.GetName() << "!\n";

        cout << "Remaining health: "
            << player.GetHealth() << "/"
            << player.GetMaxHealth() << endl;
    }
}
// Score tracking
void Game::UpdateScore()
{
    int points = 100;

    if (wavesCompleted == TOTAL_WAVES)
    {
        points = 500;
        cout << "\nBOSS DEFEATED! BONUS POINTS!\n";
    }

    score += points;

    cout << "You earned "
        << points << " points!\n";

    cout << "Current Score: "
        << score << endl;
    cout << "Health Packs: "
        << inventory.GetHealthPacks() << endl;

    if (score > highScore)
    {
        highScore = score;

        cout << "NEW HIGH SCORE!\n";
    }
}

// Final results
void Game::ShowResults()
{
    cout << "\n============================\n";
    cout << "       FINAL RESULTS\n";
    cout << "============================\n";

    cout << "Class: "
        << player.GetClassName() << endl;

    cout << "Waves Completed: "
        << wavesCompleted << "/"
        << TOTAL_WAVES << endl;

    cout << "Final Score: "
        << score << "/1000\n";

    cout << "High Score: "
        << highScore << endl;

    cout << "Remaining Health: "
        << player.GetHealth() << "/"
        << player.GetMaxHealth() << endl;

    if (wavesCompleted == TOTAL_WAVES)
    {
        cout << "Result: VICTORY\n";
    }
    else if (player.GetHealth() <= 0)
    {
        cout << "Result: DEFEAT\n";
    }
    else
    {
        cout << "Result: RETREATED\n";
    }
}
