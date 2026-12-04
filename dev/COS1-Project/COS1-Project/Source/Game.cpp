#include "../Include/Game.h"
#include <iostream>
#include <string>
#include <stdexcept>

void Game::ShowMenu() const
{
    std::cout << "\n==============================\n"
              << "  SECTOR-9: BLACKOUT PROTOCOL\n"
              << "==============================\n"
              << "1. New Game\n2. Instructions\n3. Exit\nSelection: ";
}

void Game::ShowInstructions() const
{
    std::cout << "\nReach X to escape the station.\n"
              << "P = player, # = wall, . = open tile, X = extraction.\n"
              << "W/A/S/D + Enter to move. Q + Enter returns to menu.\n"
              << "Blocked moves do not consume a turn.\n";
}

int Game::ReadMenuChoice()
{
    std::string input;
    if (!std::getline(std::cin, input))
    {
        running = false;
        return 0;
    }
    try
    {
        std::size_t consumed = 0;
        int choice = std::stoi(input, &consumed);
        if (consumed == input.size() && choice >= 1 && choice <= 3)
            return choice;
    }
    catch (const std::invalid_argument&) {}
    catch (const std::out_of_range&) {}
    std::cout << "Invalid selection. Enter 1, 2 or 3.\n";
    return 0;
}

void Game::Run()
{
    running = true;
    while (running)
    {
        ShowMenu();
        int choice = ReadMenuChoice();
        if (choice == 1) Play();
        else if (choice == 2) ShowInstructions();
        else if (choice == 3) running = false;
    }
    std::cout << "Station session ended.\n";
}

void Game::Play()
{
    player.Reset();
    turns = 0;
    std::cout << "\nEmergency protocol active. Reach extraction (X).\n";
    while (running)
    {
        std::cout << "\nTurn: " << turns << '\n';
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
        if (station.IsExtraction(x, y))
        {
            station.Display(player);
            std::cout << "Extraction successful! Turns: " << turns << '\n';
            return;
        }
    }
}
