# Class Architecture

[Back to Development Hub](../README.md)

Status: proposed design; not a claim that classes exist or compile.

| Class | Responsibility | Initial data / behavior |
| --- | --- | --- |
| `Game` | Own and coordinate application flow | Menu, game session, turn counter, input and state transitions |
| `Player` | Store player state | X/Y position, health, energy; reset and position updates |
| `StationMap` | Store and validate the environment | 2D character vector, map rendering, boundary and wall checks, extraction tile |

## Interaction model

```text
main() -> Game
           |-- Player
           `-- StationMap
```

`main()` starts the application. Game reads input, calculates a proposed position, asks StationMap whether it is valid, then updates Player only on a valid move. Map rendering overlays the player without replacing the underlying tile. Use `map[y][x]`; validate indices before accessing a vector. Reset the session when starting a new game.

Prefer simple object ownership and course-approved techniques. Use references or pointers where they have a meaningful purpose; avoid unnecessary manual allocation.

## Existing Visual Studio structure

Keep the existing solution `dev/COS1-Project/COS1-Project.slnx` and its project configuration. Proposed physical `Source/` and `Include/` folders belong inside the existing C++ project directory. Register files in Visual Studio as they are created; verify project paths and compile before committing. Do not rename the solution just for branding.

Later candidates: `Enemy`, `Inventory` and a persistence module. Introduce these when needed, rather than creating empty classes for hypothetical features.
