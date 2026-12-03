# Project Design

[Back to Development Hub](../README.md)

## Concept

SECTOR-9: BLACKOUT PROTOCOL is a turn-based C++ console survival game. An engineer trapped on a malfunctioning station must explore, collect resources, restore critical systems and escape.

## First playable target (proposed)

One fixed ASCII station map, one player spawn, walls, open spaces and one reachable extraction tile. A menu lets the user start, read instructions or exit. Movement uses W/A/S/D followed by Enter. Q returns to the menu. Invalid movement does not advance the turn. Successful movement advances the turn; reaching extraction completes the prototype.

| Symbol | Meaning |
| --- | --- |
| `#` | Wall |
| `.` | Open space |
| `P` | Player overlay |
| `X` | Extraction |

## Later planned systems

Resource collection, inventory, health/energy, security drones and basic combat, station power management, and Save/Load. Keep the first playable build small; the exact survival rules and balance remain open until the exploration foundation is verified.

## Out of scope for the course build

Multiplayer, graphical engines, real-time keyboard libraries, AI services and procedural generation. Optional enhancements must not delay required functionality.
