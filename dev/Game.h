#pragma once
#include "Player.h"
#include "Enemy.h"
#include "Inventory.h"

class Game
{
private:
    Player player;
    Enemy enemy;
    Inventory inventory;

    int score = 0;
    int highScore = 0;
    int wavesCompleted = 0;

    void ShowMenu();
    void ShowInstructions();
    void SelectClass();
    void StartGame();
    void Combat();
    void UpdateScore();
    void ShowResults();

public:
    void Run();
};