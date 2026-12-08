# SECTOR-9: BLACKOUT PROTOCOL — Milestone 2

**Developer:** Lynroy Ephraim  
**Course:** COS119-O — Project & Portfolio I  
**Version:** v0.2 — Resource Recovery  
**Review date:** December 7, 2026

## Current prototype

SECTOR-9 is a turn-based C++ console survival game. The player explores a damaged station, collects resources and reaches an extraction point. The prototype has progressed from the original menu and exploration foundation to a resource-based objective: two power cells are required for successful extraction. Scrap can also be collected, but it does not yet have a spending mechanic.

## Features added and why

| Feature | Purpose |
|---|---|
| Collectible power cells and scrap | Gives exploration a meaningful objective. |
| Inventory management | Tracks collected resources separately from the map. |
| Resource removal after pickup | Prevents repeated collection of the same item. |
| Resource-gated extraction | Connects inventory state to the win condition. |
| New Game reset | Restores the map, clears inventory and resets player position and turns. |
| Reusable numeric input validation | Separates menu validation from gameplay coordination. |
| HUD and command feedback | Shows the turn count, resource counts, tile legend and movement commands. |

## Class design and data structures

| Component | Responsibility | Data and behavior |
|---|---|---|
| Game | Coordinates menu and game sessions | Owns the Player, StationMap and Inventory objects; handles movement, turns and extraction. |
| Player | Tracks player state | Integer X/Y coordinates and position/reset operations. |
| StationMap | Owns the environment | A two-dimensional character vector, tile rendering, bounds/collision checks, resource removal and reset. |
| Inventory | Tracks collected items | A vector of characters, adding items, counting matching items and clearing the collection. |
| Input namespace | Reusable input utility, not a class | Reads a full line, converts numeric input, checks the permitted range and handles conversion exceptions. |

The Game object coordinates the other gameplay objects. The StationMap receives the Player by const reference when displaying the map, avoiding an unnecessary copy. The inventory vector manages its own storage; no manual allocation was added solely to demonstrate pointers.

## Program flow

1. Start the application and display the main menu.
2. Read and validate a selection. Allow another attempt on invalid input.
3. New Game resets the player, map, inventory and turn count; Instructions explains the controls; Exit terminates the application.
4. During a game, render the map, HUD and command prompt.
5. Validate the movement command and proposed destination. Reject blocked movement without increasing the turn count.
6. On valid movement, update the player and turn count. Collect any resource at the destination and remove it from the map.
7. When the player reaches extraction, check whether both power cells have been recovered. Without enough resources, provide feedback and continue the session. Otherwise, complete the session and return to the menu.
8. The player can also return to the menu using Q.

## User interaction and usability

The main menu uses numbered selections. Exploration uses W/A/S/D followed by Enter, with Q returning to the menu. The HUD displays the turn count, power cells out of two, and scrap count. A text legend explains the map symbols, and pickup and extraction messages explain the result of an action. Feedback does not rely solely on color.

The Day 3 approach uses getline, stoi, try/catch and range checking. The reusable Input utility also checks whether numeric conversion consumed the entire input and distinguishes invalid arguments from out-of-range conversions. End-of-input is reported to the calling code so it can terminate rather than retry indefinitely. Gameplay command validation remains separate from numeric menu selection.

## Validation evidence

Resource Recovery checklist: 11/11 tests reported passed by the developer on December 8. The recording visibly demonstrates movement and collection, with two power cells and one scrap in the HUD. Visual Studio's Error List displayed zero errors and zero warnings. Individual menu-input tests below still need to be recorded from the current Windows build.

| Input test | Expected | Actual result |
|---|---|---|
| potato | Reject and retry | Pending |
| @#$ | Reject and retry | Pending |
| -1 | Reject outside menu range | Pending |
| 99 | Reject outside menu range | Pending |
| Empty line | Reject and retry | Pending |
| 2Potato | Reject partial conversion | Pending |
| 999999999999999 | Handle numeric overflow | Pending |
| Repeated invalid inputs followed by 2 | Recover and display Instructions | Pending |

## Planned features and scope

### Health and energy

Extend Player state to represent survival conditions. Decide what actions consume energy, how values stay within valid bounds and how the HUD communicates state. Test boundary conditions before introducing damage.

### Security drones and combat

Plan a small turn-based enemy system with clear responsibilities and predictable interactions with the player and map. Start with one enemy type and define attack, movement and encounter rules before expanding the system.

### Future work

Save/Load remains planned for Week 4. More complex combat, resource spending and additional presentation improvements are not part of this milestone's completed functionality.

## Challenges and level-up goal

A development challenge has been keeping the repository's physical file paths and Git staging paths aligned. Another is coordinating mutable map and inventory state so that a fresh session does not retain previous pickups. My next learning goal is to understand the input utility, class interactions, references and vector access well enough to explain the code and debug it independently. I will trace a movement and pickup through the Game, StationMap and Inventory objects, then inspect variables using Visual Studio breakpoints and test both valid and invalid input.

## Development task breakdown

| GitHub issue | Work |
|---|---|
| #6 | Validate console input |
| #7 | Verify HUD and navigation feedback |
| #8 | Validate collectible resources |
| #9 | Validate inventory counts |
| #14 | Verify duplicate pickup prevention |
| #15 | Verify New Game reset |
| #16 | Verify resource-gated extraction |
| #10–13 | Future health/energy, enemy AI, combat and Save/Load |

## Version control

- `03ee79c` — Implement Sector9 core architecture and playable exploration
- `1fb1841` — Update Visual Studio solution configuration
- `21388c3` — Implement resource collection inventory and extraction requirements
- `9176d8b` — Centralize console input validation using Day 3 exception handling

Review actual commit dates for the Week 2 requirement. See the development journal and validation records for additional evidence.

## References

- Course Day 1 lecture: class responsibilities, version control, testing and project management.
- Course Day 3 lecture: reusable try/catch numeric input validation.
- Course Week 2 Milestone 2 assignment and prototype guidance.
- [Class architecture](design/Class-Architecture.md)
- [Development journal](changelogs/Development-Journal.md)
- [Test records](validation/Test-Records.md)
