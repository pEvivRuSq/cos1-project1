# SECTOR-9: BLACKOUT PROTOCOL

> Survive the blackout. Restore the station. Escape before it's too late.

![Language](https://img.shields.io/badge/Language-C%2B%2B-blue)
![Platform](https://img.shields.io/badge/Platform-Windows-blue)
![Environment](https://img.shields.io/badge/IDE-Visual%20Studio-purple)
![Status](https://img.shields.io/badge/Status-In%20Development-orange)

---

## 👤 Developer Information

- **Developer:** Lynroy Ephraim
- **Location:** Texas
- **University:** Full Sail University
- **Course:** COS119-O — Project & Portfolio I
- **Project:** SECTOR-9: BLACKOUT PROTOCOL

I am a student passionate about game development, programming,
and creating engaging interactive experiences.

The purpose of this repository is to strengthen my C++ programming,
software architecture, project management, and version control skills
while developing a functional, portfolio-worthy game.

---

## 🎮 Project Overview

SECTOR-9: BLACKOUT PROTOCOL is a turn-based tactical survival
game developed entirely within a C++ console application.

The player assumes the role of an engineer trapped aboard a
malfunctioning space station following a catastrophic power failure.

With limited resources and hostile security systems, the player
must explore the station, collect supplies, manage power, survive
dangerous encounters, and ultimately find a way to escape.

The game emphasizes strategic decision-making, exploration,
resource management, and survival.

---

## ⚙️ Planned Gameplay Features

- [ ] Interactive main menu
- [ ] ASCII-based station map
- [ ] Turn-based player movement
- [ ] Wall collision and boundary detection
- [ ] Health and energy management
- [ ] Resource collection
- [ ] Inventory management
- [ ] Hostile security drones
- [ ] Turn-based combat
- [ ] Station power management
- [ ] Extraction and victory conditions
- [ ] Save and Load functionality

---

## 🧱 Planned Technical Architecture

| Class | Responsibility |
| --- | --- |
| Game | Manages program flow, menus, and system interactions. |
| Player | Manages player attributes, position, and actions. |
| StationMap | Manages the station layout, rendering, and collisions. |
| Enemy | Manages hostile attributes and behavior. |
| Inventory | Manages collected resources and item usage. |

Additional classes may be introduced as development progresses.

### Programming Concepts

- Object-oriented programming
- Classes and encapsulation
- Two-dimensional vectors
- Pointers and references
- Memory management
- Input validation
- File input and output
- Modular software design
- Testing and debugging

---

## 🛠️ Development Tools

| Tool | Purpose |
| --- | --- |
| C++ | Primary programming language |
| Visual Studio | Development, compilation, and debugging |
| Git | Local version control |
| GitHub | Remote repository and collaboration |
| GitHub Projects | Development task management |
| Obsidian | Documentation and development tracking |
| PowerShell | Terminal and repository operations |

---

## 📁 Repository Organization

- `/dev` — Visual Studio solution and C++ project files
- `/docs` — Project documentation and development records
- `/img` — Planned location for testing evidence and screenshots

### Development Branches

- `main` — Stable, reviewed milestone builds
- `dev` — Active development and testing

---

## 🗺️ Development Roadmap

| Milestone | Primary Objective | Status |
| --- | --- | --- |
| Week 1 | Planning and project foundation | Under refinement |
| Week 2 | Core gameplay and system development | In progress |
| Week 3 | Expansion, testing, and refinement | Planned |
| Week 4 | Save/Load, final polish, and submission | Planned |

Development priorities may change based on testing,
instructor feedback, and project requirements.

---

## 📢 Weekly Stand-Up

Each week, I will document my development progress,
challenges, accomplishments, and upcoming priorities.

### Week 1 — Foundation & Planning

#### ⚙️ Overview

This week, I focused on establishing my project's direction,
setting up my GitHub repository and project board, and
planning the application's architecture.

SECTOR-9: BLACKOUT PROTOCOL is a turn-based tactical survival
game developed in C++. Players assume the role of an engineer
trapped aboard a malfunctioning space station, where they must
collect resources, manage power, survive hostile encounters,
and find a way to escape.

#### 🌵 Challenges

My biggest challenge has been balancing my ambitions with
the available development timeframe. As someone passionate
about game development, I naturally want to introduce more
mechanics and features. To avoid overengineering, I'm breaking
development into smaller milestones and prioritizing core
functionality before expanding.

#### 🏆 Accomplishments

I've gained a better understanding of approaching a project
as both a developer and project manager. I've established my
GitHub environment, identified core gameplay systems, and
started organizing class responsibilities. I'm also improving
my ability to break larger goals into manageable development
tasks.

#### 🔮 Next Steps

My next priority is establishing the Game, Player, and
StationMap classes, implementing a functional main menu,
and creating an ASCII-based station map using a 2D vector.

From there, I'll focus on player movement, collision detection,
and input validation before introducing inventory management,
enemy encounters, and station power management.

My goal this month is to strengthen my C++ and project
management skills while developing a polished, portfolio-worthy
game that demonstrates my technical knowledge and creativity.

---

### Week 2 — Core Development

***Overview**

This week, I expanded SECTOR-9 from a basic exploration prototype into a more functional survival game. The application now includes resource collection, inventory management, a power-cell extraction requirement, improved gameplay feedback, and reusable console input validation based on the Day 3 lecture.

**Challenges**

One of my challenges was keeping my repository organized and understanding how file paths affect Git staging. I also had to consider how the different classes interact, especially when collecting resources and resetting the game. Testing these interactions has helped me better understand how changes in one system can affect another.

**Accomplishments**

I'm particularly proud of the progress made toward a meaningful gameplay loop. The player can explore the station, collect resources, and work toward an extraction objective. I've also improved my understanding of vectors, class responsibilities, exception handling, and using GitHub Issues to manage development tasks.

**Next Steps**

Moving into Week 3, I want to strengthen my ability to understand, explain, and independently modify my existing code. My next development priorities are player health and energy management, followed by enemy encounters. I also want to continue improving my debugging skills and maintaining accurate development documentation.*

---

### Week 3 — Expansion & Refinement

**Overview**

This week, I focused on expanding SECTOR-9's gameplay mechanics while improving code reliability, organization, and maintainability.

**Improvements**

- Expanded gameplay with player health, energy management, and drone combat.
    
- Improved input validation using exception handling and reusable functions.
    
- Refactored gameplay command handling to reduce unnecessary logic within the Game class.
    

**Challenges**

My biggest challenges were managing development time, organizing existing code, and maintaining consistency between gameplay systems. Refactoring helped me better understand class responsibilities and the importance of writing maintainable code.

**Accomplishments**

- Successfully completed a full gameplay session with extraction in 15 turns.
    
- Collected both required power cells and neutralized the enemy drone.
    
- Verified the core gameplay loop through a Visual Studio playtest.
    
- Worked on improving code structure without unnecessarily changing existing gameplay.
    

**Next Steps**

Moving into Week 4, I plan to implement save/load functionality, continue testing edge cases, improve gameplay presentation, and prepare SECTOR-9 for its final showcase..*

---

### Week 4 — Final Development & Showcase

*Stand-up pending completion of Week 4 development.*

---

## 📚 Documentation

- [Documentation Hub](docs/README.md)
- [Version Control Documentation](docs/LEphraim-VersionControl.md)
- [Milestone 3 — Expansion & Refinement](docs/Milestone3.md)
- [Milestone 4 — Final Development](docs/Milestone4.md)
- [Development Journal](docs/changelogs/Development-Journal.md)

### Quality Assurance Reports

- [Numeric Input Validation — 16/16 Passed](docs/qa/Milestone4-Numeric-Input-QA.csv)
- [Save and Load — 13/13 Passed](docs/qa/Milestone4-SaveLoad-QA.csv)
- [Advanced Regression — 20/20 Passed](docs/qa/Milestone4-Advanced-Regression-QA.csv)

**Total recorded QA checks: 49/49 passed.**

Additional development documentation will be added as
the project progresses.

---

## 🚧 Current Development Status

SECTOR-9 has completed its core gameplay implementation and is undergoing final project closeout.

### Implemented Features

- Turn-based station exploration.
- Player movement and collision detection.
- Resource collection and inventory management.
- Health and energy management.
- Enemy drone behavior and combat.
- Resting and survival mechanics.
- Power-cell extraction requirements.
- Reusable input validation.
- Persistent Save and Load functionality.

### Quality Assurance

All 49 recorded Milestone 4 QA checks passed with zero failures.

### Future Development

Additional enemy types, advanced pathfinding, expanded station levels, and enhanced gameplay presentation remain opportunities for future development.

The current implementation is published to the development branch and is being prepared for final integration and showcase submission.

---

**SECTOR-9: BLACKOUT PROTOCOL**

*First make it work. Then make it better.*
