#include "../Include/Game.h"
#include "../Include/Input.h"
#include <iostream>
#include <fstream>
#include <filesystem>
#include <string>

namespace
{
    constexpr int MoveCost = 2;
    constexpr int AttackCost = 5;
    constexpr int PlayerDamage = 25;
    constexpr int RestRecovery = 20;
    constexpr const char* SavePath = "sector9-save.txt";
    constexpr const char* TempSavePath = "sector9-save.tmp";
}

void Game::ShowMenu() const
{
    std::cout << "\n==============================\n"
              << "  SECTOR-9: BLACKOUT PROTOCOL\n"
              << "==============================\n"
              << "1. New Game\n2. Instructions\n3. Exit\n4. Load Game\n";
}

void Game::ShowInstructions() const
{
    std::cout << "\nCollect two power cells (C), then reach X to escape.\n"
              << "P=player #=wall .=floor C=cell S=scrap D=drone X=exit\n"
              << "W/A/S/D + Enter: move (2 energy).\n"
              << "F + Enter: attack an adjacent drone (5 energy).\n"
              << "R + Enter: rest to recover 20 energy; enemies still act.\n"
              << "V + Enter: save the current game.\n"
              << "Q + Enter: return to menu.\n"
              << "Blocked or invalid actions do not consume a turn.\n"
              << "Survive the drone and escape before your health reaches zero.\n";
}

void Game::Run()
{
    running = true;
    while (running)
    {
        ShowMenu();
        int choice = 0;
        if (!Input::GetNumber("Selection (1-4): ", 1, 4, choice))
        {
            running = false;
            break;
        }
        if (choice == 1) Play();
        else if (choice == 2) ShowInstructions();
        else if (choice == 3) running = false;
        else if (choice == 4 && LoadGame()) Play(true);
    }
    std::cout << "Station session ended.\n";
}

void Game::ShowHud() const
{
    std::cout << "\nTurn: " << turns
              << " | HP: " << player.GetHealth() << "/" << Player::MaxHealth
              << " | Energy: " << player.GetEnergy() << "/" << Player::MaxEnergy
              << " | Power cells: " << inventory.Count('C') << "/2"
              << " | Scrap: " << inventory.Count('S') << '\n';
    std::cout << "Drone: ";
    if (enemy.IsAlive())
        std::cout << enemy.GetHealth() << "/" << Enemy::MaxHealth << " HP\n";
    else
        std::cout << "Neutralized\n";
    std::cout << "P=player #=wall .=floor C=cell S=scrap D=drone X=exit\n";
    station.Display(player, enemy);
}

void Game::CollectCurrentTile()
{
    char collected = station.CollectResource(player.GetX(), player.GetY());
    if (collected == 'C' || collected == 'S')
    {
        inventory.Add(collected);
        std::cout << (collected == 'C' ? "Power cell recovered!\n" : "Scrap recovered!\n");
    }
}

void Game::Play(bool resume)
{
    if (!resume)
    {
        player.Reset();
        station.Reset();
        inventory.Reset();
        enemy.Reset();
        turns = 0;
        std::cout << "\nEmergency protocol active. Recover 2 power cells, then reach X.\n";
    }
    else
        std::cout << "\nStation session restored.\n";
    while (running)
    {
        ShowHud();
        Input::GameplayCommand command =
            Input::ReadGameplayCommand("Move (W/A/S/D), Fight (F), Rest (R), Save (V), Quit (Q): ");
        int x = player.GetX();
        int y = player.GetY();
        bool moving = true;

        switch (command)
        {
        case Input::GameplayCommand::MoveUp: --y; break;
        case Input::GameplayCommand::MoveLeft: --x; break;
        case Input::GameplayCommand::MoveDown: ++y; break;
        case Input::GameplayCommand::MoveRight: ++x; break;
        case Input::GameplayCommand::Attack:
            moving = false;
            if (!enemy.IsAdjacentTo(player))
            {
                std::cout << "No adjacent drone to attack.\n";
                continue;
            }
            if (!player.SpendEnergy(AttackCost))
            {
                std::cout << "Not enough energy. Rest with R.\n";
                continue;
            }
            enemy.TakeDamage(PlayerDamage);
            std::cout << "Drone hit! " << PlayerDamage << " damage dealt.\n";
            if (!enemy.IsAlive())
                std::cout << "Drone neutralized!\n";
            break;
        case Input::GameplayCommand::Rest:
            moving = false;
            player.RestoreEnergy(RestRecovery);
            std::cout << "You rest and recover energy.\n";
            break;
        case Input::GameplayCommand::Save:
            SaveGame();
            continue;
        case Input::GameplayCommand::ReturnToMenu:
            return;
        case Input::GameplayCommand::Invalid:
            continue;
        case Input::GameplayCommand::EndOfInput:
            running = false;
            return;
        }

        if (moving)
        {
            if (!station.CanMoveTo(x, y) || enemy.Occupies(x, y))
            {
                std::cout << "Movement blocked.\n";
                continue;
            }
            if (!player.SpendEnergy(MoveCost))
            {
                std::cout << "Not enough energy. Rest with R.\n";
                continue;
            }
            player.SetPosition(x, y);
            CollectCurrentTile();
        }

        ++turns;
        if (station.IsExtraction(player.GetX(), player.GetY()))
        {
            if (inventory.Count('C') >= 2)
            {
                ShowHud();
                std::cout << "Extraction successful! Turns: " << turns << '\n';
                return;
            }
            std::cout << "Extraction locked. Recover both power cells first.\n";
        }

        enemy.TakeTurn(player, station);
        if (!player.IsAlive())
        {
            ShowHud();
            std::cout << "Mission failed: your health reached zero.\n";
            return;
        }
    }
}

// Save an explicit, versioned snapshot. Replace the old save only after
// successfully writing and closing the temporary file.
void Game::SaveGame() const
{
    std::ofstream output(TempSavePath);
    if (!output)
    {
        std::cout << "Unable to open the save file.\n";
        return;
    }
    output << "SECTOR9_SAVE_V1\n"
           << player.GetX() << ' ' << player.GetY() << ' '
           << player.GetHealth() << ' ' << player.GetEnergy() << ' '
           << turns << '\n'
           << enemy.GetX() << ' ' << enemy.GetY() << ' ' << enemy.GetHealth() << '\n';
    station.SaveState(output);
    output.close();
    if (!output)
    {
        std::cout << "Unable to write the save file.\n";
        return;
    }
    std::error_code error;
    std::filesystem::rename(TempSavePath, SavePath, error);
    if (error)
    {
        std::cout << "Unable to replace the save file.\n";
        return;
    }
    std::cout << "Game saved to " << SavePath << ".\n";
}

bool Game::LoadGame()
{
    std::ifstream input(SavePath);
    if (!input)
    {
        std::cout << "No save file found.\n";
        return false;
    }

    // Validate into temporary objects before changing the active session.
    std::string version;
    int px, py, hp, energy, savedTurns, ex, ey, enemyHp;
    int cells = 0;
    int scrap = 0;
    Player restoredPlayer;
    Enemy restoredEnemy;
    StationMap restoredStation;
    Inventory restoredInventory;
    if (!(input >> version >> px >> py >> hp >> energy >> savedTurns >> ex >> ey >> enemyHp) ||
        version != "SECTOR9_SAVE_V1" || savedTurns < 0 || savedTurns > 1000000000 ||
        !restoredPlayer.RestoreState(px, py, hp, energy) ||
        !restoredEnemy.RestoreState(ex, ey, enemyHp) ||
        !restoredStation.LoadState(input, cells, scrap) ||
        !restoredStation.CanMoveTo(px, py) || restoredStation.HasResource(px, py) ||
        !restoredStation.CanMoveTo(ex, ey) || restoredEnemy.Occupies(px, py))
    {
        std::cout << "Invalid or corrupted save. No game state changed.\n";
        return false;
    }
    input >> std::ws;
    if (!input.eof())
    {
        std::cout << "Invalid or corrupted save. No game state changed.\n";
        return false;
    }

    for (int i = 0; i < cells; ++i)
        restoredInventory.Add('C');
    for (int i = 0; i < scrap; ++i)
        restoredInventory.Add('S');

    player = restoredPlayer;
    enemy = restoredEnemy;
    station = restoredStation;
    inventory = restoredInventory;
    turns = savedTurns;
    return true;
}
