# Milestone 4 – Final Development

**Name:** Nicholas Bliss  
**Course:** COS119  
**Project:** THE LAST STAND  
**Date:** December 17, 2026

## Final Features Added

- Implemented an Inventory class to manage health packs.
- Players start each survival challenge with three health packs.
- Healing now consumes one health pack.
- Added an inventory option to the combat menu.
- Added a health pack counter to the combat status screen.
- Implemented loot rewards that provide one additional health pack after each normal enemy wave.
- Inventory resets when starting a new game.

## Refactoring Improvements

- Created a separate Inventory class to improve code organization and encapsulation.
- Moved healing logic into a dedicated HealPlayer function.
- Used references to pass Player and Inventory objects into the healing function without creating unnecessary copies.
- Reduced the amount of code inside the combat function.
- Used Boolean return values to determine whether healing was successful.

## Bug Fixes

- Fixed compilation errors caused by incorrect capitalization and missing curly brackets.
- Fixed an issue where selecting the inventory option caused the enemy to attack instead of displaying the inventory.
- Prevented players from healing when no health packs remain.
- Prevented health packs from being consumed when the player's health is already full.
- Prevented unsuccessful healing attempts from triggering enemy attacks.
- Identified excessive enemy difficulty during final gameplay testing.
- Rebalanced enemy damage in waves three through six.
- Improved final boss difficulty while maintaining progressively challenging combat.
- Retested gameplay after adjusting enemy statistics.

## Usability Improvements

- Updated the game instructions to explain inventory management and loot rewards.
- Added clear messages when health packs are consumed or collected.
- Displayed remaining health packs during combat.
- Allowed players to view their inventory without consuming a combat turn.
- Preserved input validation and clear menu navigation.

## Final Testing

The application was successfully compiled and tested. Testing included character selection, combat, healing, inventory management, loot rewards, scoring, menu navigation, invalid input, and game completion.

After refactoring the healing system, additional testing confirmed that successful and unsuccessful healing attempts behaved correctly.

## Final Project Status

THE LAST STAND is a functional C++ console survival game featuring three playable character classes, six enemy waves, a final boss, inventory management, health packs, loot rewards, and a scoring system.

The project demonstrates object-oriented programming, references, input validation, refactoring, debugging, and version control.
