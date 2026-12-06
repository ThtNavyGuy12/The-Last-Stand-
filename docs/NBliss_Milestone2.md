
# The Last Stand - Milestone 2

## Developer
Nicholas Bliss

## Project Overview
The Last Stand is a C++ console-based survival game where
the player fights enemies, manages health, and attempts
to survive multiple waves of combat.

## Features Added This Week

### Enemy Wave System
- Added three waves of enemies.
- Increased enemy health and damage with each wave.
- Player health carries over between waves.
- Added a victory message for completing all three waves.

### Input Validation
- Implemented a reusable try/catch function.
- Added input validation to the main menu and combat menu.
- Added error messages for invalid menu selections.
- Improved handling of unexpected user input.

### Combat Improvements
- Added detailed damage messages.
- Displayed the amount of health recovered when healing.
- Added low-health warnings.
- Improved combat menu instructions.
- Prevented unnecessary healing when health is full.

### Score System
- Added 100 points for each enemy defeated.
- Added a 200-point victory bonus.
- Added a final score display.
- Added high score tracking during the current session.

## Code Structure Changes
The Enemy class was updated with an additional constructor
that allows enemies to have different health and damage
values. The Game class functionality was expanded to
manage enemy waves, scoring, and combat feedback.

The Player class remains responsible for player health,
damage, and healing.

## Usability Improvements
The menus now provide clearer instructions and helpful
feedback when players enter invalid choices. Combat
messages display damage and healing amounts, making it
easier for players to understand what is happening.

## Challenges
One challenge I encountered was implementing input
validation without removing existing game functionality.
I resolved compilation and linker errors by restoring
the missing functions and organizing my Game.cpp file.

## Testing
The project successfully builds. I will continue testing
invalid inputs, enemy waves, healing, and score tracking
to verify that all features work correctly.

## Next Steps
- Continue testing and fixing bugs.
- Improve game balance.
- Expand gameplay features.
- Improve the overall player experience.
