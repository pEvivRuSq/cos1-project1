#include "../Include/Game.h"
#include "../Include/Input.h"
#include <iostream>

namespace
{
    constexpr int MoveCost = 2;
    constexpr int AttackCost = 5;
    constexpr int PlayerDamage = 25;
    constexpr int RestRecovery = 20;
}

void Game::ShowMenu() const
{
    std::cout << "\n==============================\n"
              << "  SECTOR-9: BLACKOUT PROTOCOL\n"
              << "==============================\n"
              << "1. New Game\n2. Instructions\n3. Exit\n";
}

void Game::ShowInstructions() const
{
    std::cout << "\nCollect two power cells (C), then reach X to escape.\n"
              << "P=player #=wall .=floor C=cell S=scrap D=drone X=exit\n"
              << "W/A/S/D + Enter: move (2 energy).\n"
              << "F + Enter: attack an adjacent drone (5 energy).\n"
              << "R + Enter: rest to recover 20 energy; enemies still act.\n"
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
        if (!Input::GetNumber("Selection (1-3): ", 1, 3, choice))
        {
            running = false;
            break;
        }
        if (choice == 1) Play();
        else if (choice == 2) ShowInstructions();
        else if (choice == 3) running = false;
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

void Game::Play()
{
    player.Reset();
    station.Reset();
    inventory.Reset();
    enemy.Reset();
    turns = 0;
    std::cout << "\nEmergency protocol active. Recover 2 power cells, then reach X.\n";
    while (running)
    {
        ShowHud();
        Input::GameplayCommand command =
            Input::ReadGameplayCommand("Move (W/A/S/D), Fight (F), Rest (R), Quit (Q): ");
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
