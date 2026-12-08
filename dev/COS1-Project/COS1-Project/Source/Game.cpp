#include "../Include/Game.h"
#include <iostream>
#include <string>
#include "../Include/Input.h"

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
              << "P = player, # = wall, . = open tile, X = extraction.\n"
              << "C = power cell, S = optional scrap. Pick up items by moving onto them.\n"
              << "W/A/S/D + Enter to move. Q + Enter returns to menu.\n"
              << "Blocked moves do not consume a turn.\n";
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

void Game::Play()
{
    player.Reset();
    station.Reset();
    inventory.Reset();
    turns = 0;
    std::cout << "\nEmergency protocol active. Recover 2 power cells, then reach X.\n";
    while (running)
    {
        std::cout << "\nTurn: " << turns
                  << " | Power cells: " << inventory.Count('C') << "/2"
                  << " | Scrap: " << inventory.Count('S') << '\n';
        std::cout << "P=player #=wall .=floor C=cell S=scrap X=exit\n";
        station.Display(player);
        std::cout << "Move (W/A/S/D) or Q: ";
        std::string command;
        if (!std::getline(std::cin, command))
        {
            running = false;
            return;
        }
        int x = player.GetX();
        int y = player.GetY();
        if (command == "w" || command == "W") --y;
        else if (command == "a" || command == "A") --x;
        else if (command == "s" || command == "S") ++y;
        else if (command == "d" || command == "D") ++x;
        else if (command == "q" || command == "Q") return;
        else
        {
            std::cout << "Invalid command. Use W/A/S/D or Q.\n";
            continue;
        }
        if (!station.CanMoveTo(x, y))
        {
            std::cout << "Movement blocked.\n";
            continue;
        }
        player.SetPosition(x, y);
        ++turns;
        char collected = station.CollectResource(x, y);
        if (collected == 'C' || collected == 'S')
        {
            inventory.Add(collected);
            if (collected == 'C')
                std::cout << "Power cell recovered!\n";
            else
                std::cout << "Scrap recovered!\n";
        }
        if (station.IsExtraction(x, y))
        {
            if (inventory.Count('C') < 2)
            {
                std::cout << "Extraction locked. Recover both power cells first.\n";
                continue;
            }
            station.Display(player);
            std::cout << "Extraction successful! Turns: " << turns << '\n';
            return;
        }
    }
}
