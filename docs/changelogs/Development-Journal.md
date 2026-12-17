# Development Journal

[Back to Development Hub](../README.md)

## Session 001 — Repository recovery

### Verified progress

- Commit `15423d8`: `Fix repository exclusions and documentation location`.
- Push to `origin/dev` succeeded; terminal reported a clean working tree and synchronized branch.
- Version Control Markdown is now committed under `docs/`.

### Challenge and lesson

PowerShell rejected angle-bracket placeholders and a separately entered `else` block. Using `git mv` after staging the document allowed the file to be relocated and committed. Git warned about LF/CRLF conversion; it did not block staging or pushing.

### Next session

Review the final Version Control assignment and root README; establish the development hub, then begin the foundational C++ classes.

## Session 002 — Obsidian hub (fill in after completing work)

- Date:
- Objective: organize project documentation and prepare class implementation.
- Changes actually made:
- Challenges / decisions:
- Validation performed and observed results:
- What I learned:
- Commit hash / message:
- Next task:


## Session 005 - Station Awakening

### Objective

Establish the first playable foundation of SECTOR-9.

### Implemented Features

- Game, Player, and StationMap classes
- Functional main menu
- ASCII station map using a 2D vector
- Turn-based player movement
- Wall collision and boundary detection
- Extraction objective
- Basic input validation

### Technical Decisions

The Game class coordinates the interaction between
the Player and StationMap objects.

The map is stored separately from the player's
position to maintain clear class responsibilities.

### Validation

Record actual Visual Studio test results here.

### Challenges

Understanding Git staging, relative file paths,
class organization, and project configuration.

### Git Commit

03ee79c - Implement Sector9 core architecture
and playable exploration

### Next Steps

- Refine input validation.
- Improve the console HUD.
- Implement collectible power cells.
- Develop an inventory management system.



## Session 006 — Resource Recovery

### Implemented

- Inventory class with vector-based resource storage.
- Collectible power cells and scrap.
- Duplicate resource collection prevention.
- Resource-based extraction requirements.
- Map and inventory reset when starting a new game.
- Improved HUD, map legend and player feedback.
- Reusable Input namespace using Day 3 exception handling.

### Validation

- Resource Recovery checklist: 11/11 reported passed.
- Resource collection demonstrated in the console.
- Visual Studio Error List: 0 errors, 0 warnings.
- Dedicated input-validation results: see Test-Records.md.

### Implementation Commits

- 21388c3 — Resource collection and inventory.
- 9176d8b — Reusable input validation.

### Next Steps

- Complete remaining input-validation tests.
- Finalize Milestone 2 delivery.
- Begin independent Week 3 development.
- Expand player health and energy management.


## Session 007 — Survival Systems & Code Refinement

**Date:** December 16, 2026  
**Milestone:** 3 — Expansion & Refinement

### Objective

Expand SECTOR-9 from a resource collection prototype into a turn-based survival experience while improving code quality, reliability, and maintainability.

### Implementation

- Expanded player state with health and energy management.
    
- Introduced hostile security drone behavior.
    
- Implemented turn-based combat and resting mechanics.
    
- Expanded the console HUD to display survival statistics.
    
- Refactored gameplay command validation into the Input module.
    
- Reviewed numeric input validation using Day 5 lecture concepts.
    

### Technical Decisions

Gameplay command validation is separated from gameplay execution to improve class responsibilities and reduce unnecessary logic within the Game class.

The initial enemy behavior remains intentionally simple and deterministic to make debugging, testing, and future expansion easier.

### Validation

- Baseline automated regression tests: 10/10 passed.
    
- Command refactoring: 140 equivalence comparisons and 5 additional invariant checks passed.
    
- Isolated survival gameplay testing: 8 scenarios passed.
    
- Windows gameplay session: successful extraction.
    

Final Windows playthrough statistics:

|Statistic|Result|
|---|---|
|Turns|15|
|Health|84/100|
|Energy|64/100|
|Power cells|2/2|
|Scrap|1|
|Enemy drone|Neutralized|
|Extraction|Successful|

Additional Windows edge-case validation and a clean rebuild remain pending.

### Challenges

Managing development time, recovering the development environment, organizing gameplay responsibilities, and maintaining an accurate GitHub workflow were significant challenges during this milestone.

### Lessons Learned

- Refactoring should improve code structure without unnecessarily changing functionality.
    
- Automated testing helps identify regressions before integrating new features.
    
- Input validation should be reusable and separated from gameplay logic.
    
- Local implementation is not equivalent to repository completion until changes are committed and pushed.
    

### GitHub Issues

- #10 — Health and energy management
    
- #11 — Enemy drone AI
    
- #12 — Turn-based combat
    
- #18 — Gameplay command refactoring
    
- #19 — Regression testing
    
- #20 — Numeric input validation
    

### Git Commit

Status: Pending publication to origin/dev.

Proposed commit message:

Implement Week 3 survival systems, combat, and input refactoring

### Next Steps

- Commit and push verified Week 3 changes.
    
- Complete remaining Windows input and regression tests.
    
- Update GitHub Issues and Project board.
    
- Begin Week 4 save/load functionality.
    
- Improve gameplay presentation and prepare the final showcase.
