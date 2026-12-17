\# Milestone 3 — Expansion and Refinement



\## Features Added

\- Player health and energy management.

\- Hostile security drone with turn-based movement.

\- Player attacks and drone combat.

\- Resting to recover energy.

\- Player defeat condition and expanded HUD.



\## System Design

\- The Player class manages health, energy, and player position.

\- The Enemy class manages drone state, movement, health, and attacks.

\- The Game class coordinates turns, combat, and extraction.

\- The Input namespace handles reusable command validation.



\## Refactoring Improvements

Gameplay command parsing was moved into the Input namespace. Strongly typed commands simplify the gameplay loop and separate input validation from gameplay responsibilities.



\## Input Validation

Numerical input uses std::getline(), std::stoi(), exception handling, range checking, and processed-character tracking to reject partially valid numerical input.



\## Testing Results

\- Successful Windows gameplay session.

\- Enemy drone defeated.

\- Both required power cells collected.

\- Successful extraction after 15 turns.

\- Final health: 84/100.

\- Final energy: 64/100.



\## Next Steps

Complete additional regression testing, improve gameplay balancing, and implement Save and Load functionality during Milestone 4.

