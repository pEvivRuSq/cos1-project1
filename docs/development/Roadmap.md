# Development Roadmap

[Back to Development Hub](../README.md)

## Foundation recovery checkpoints

| ID | Deliverable | Evidence / completion gate |
| --- | --- | --- |
| 001 | Repository recovery | Verified commit `15423d8` pushed to `dev` |
| 002 | Version Control document refinement | Review final Markdown and verify commit |
| 003 | Root README and Week 1 stand-up | Verify published README and commit |
| 004 | Obsidian development hub | Review links and commit hub package |
| 005 | Game, Player and StationMap | Three class file pairs registered; successful build |
| 006 | Main menu | New Game, Instructions and Exit work |
| 007 | ASCII station map | 2D vector and rendering work |
| 008 | Movement and collision | Valid moves update position; walls and boundaries block movement |
| 009 | Input validation | Invalid, empty and repeated input handled per lectures |
| 010 | Extraction objective | Reachable destination completes session; replay resets state |
| 011 | Testing and evidence | Actual results recorded, screenshots saved |
| 012 | Milestone delivery | Push `dev`; review and merge PR into `main`; connect PR to Project board |

Only checkpoint 001 has independent confirmation in the supplied terminal screenshot. Verify the other checkpoints locally before marking them complete. Keep active feature status in GitHub Issues.

## Remaining milestones

- Week 2: complete the exploration foundation first; add basic resource collection and, if time allows, inventory and enemy interactions.
- Week 3: independently implement remaining gameplay and refine architecture, edge cases and usability.
- Week 4: independently implement Save/Load and verify persistence, complete documentation and final delivery.

## Next engineering task

Implement the three foundational classes and a minimal menu. Do not begin combat, inventory or power systems until the basic game loop works. Refer to [Class Architecture](../design/Class-Architecture.md) and [Test Records](../validation/Test-Records.md).
