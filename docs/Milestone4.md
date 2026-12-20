\# Milestone 4 — Final Development \& Showcase



\## SECTOR-9: BLACKOUT PROTOCOL



\*\*Developer:\*\* Lynroy Ephraim  

\*\*Date:\*\* December 19, 2026  

\*\*Milestone:\*\* 4 — Final Development



\## Objective



Finalize the core survival experience by implementing persistent gameplay state, strengthening input validation, performing regression testing, and preparing the application for its final showcase.



\## Completed Development



\- Implemented persistent Save and Load functionality.

\- Added version identification to saved game data.

\- Implemented validation for missing, empty, malformed, and truncated save files.

\- Improved numerical input validation using exception handling and processed-character tracking.

\- Established consistent handling of leading and trailing whitespace.

\- Verified gameplay state restoration and New Game resets.

\- Preserved existing combat, exploration, inventory, and extraction mechanics.



\## Technical Approach



The application uses modular C++ classes to separate gameplay management, player state, enemy behavior, station navigation, and input validation.



Persistent gameplay data allows players to resume previous sessions. Input validation rejects unsupported entries while allowing the application to recover without interrupting normal gameplay.



Automated PowerShell testing was used to evaluate application behavior across multiple scenarios.



\## Quality Assurance



| Test Suite | Passed | Failed |

|---|---:|---:|

| Numeric Input Validation | 16/16 | 0 |

| Save and Load | 13/13 | 0 |

| Advanced Regression | 20/20 | 0 |

| Total | 49/49 | 0 |



All recorded checks passed successfully. Some test coverage overlaps between suites.



\### QA Evidence



\- \[Numeric Input QA](qa/Milestone4-Numeric-Input-QA.csv)

\- \[Save and Load QA](qa/Milestone4-SaveLoad-QA.csv)

\- \[Advanced Regression QA](qa/Milestone4-Advanced-Regression-QA.csv)



\## GitHub Development



\- Issue #13 — Save and Load functionality.

\- Issue #19 — Regression and edge-case testing.

\- Issue #20 — Numeric input validation.



\### Implementation Commits



\- `4114dca` — Improve numeric input whitespace handling and validation.

\- `648be0f` — Verify numeric input validation with 16 automated tests.

\- `a0b87fc` — Implement persistent save/load systems and verify regression tests.



\## Challenges



The primary challenges involved managing development time, maintaining consistency between interconnected gameplay systems, validating persistent data, and preventing regressions while introducing new functionality.



Automated testing helped reduce repetitive manual testing and provided measurable evidence of application reliability.



\## Reflection



Throughout development, I strengthened my understanding of object-oriented programming, exception handling, class responsibilities, debugging, and version control.



Breaking development into smaller GitHub Issues made the project more manageable and helped me understand the importance of maintaining a structured development workflow.



\## Future Development



\- Additional enemy types.

\- Advanced enemy pathfinding.

\- Expanded station levels.

\- More diverse survival encounters.

\- Improved gameplay presentation.



\## Conclusion



SECTOR-9 has evolved from a basic console exploration prototype into a functional turn-based survival and extraction game with persistent gameplay state.



The core implementation has been committed and pushed to the development branch, with 49 recorded QA checks passing successfully. Final repository integration and showcase preparation remain part of the submission closeout.

