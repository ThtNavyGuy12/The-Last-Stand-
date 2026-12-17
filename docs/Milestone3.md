# Milestone 3 – The Last Stand

**Name:** Nicholas Bliss  
**Course:** COS119

## Features Added

- Added three playable character classes: Soldier, Medic, and Heavy.
- Implemented unique health, damage, and healing abilities for each character class.
- Expanded the combat system from three waves to six waves.
- Added six different enemy types: Scout, Infantry, Assault Trooper, Elite Soldier, Juggernaut, and Commander.
- Added a final boss battle.
- Implemented full health recovery between waves.
- Improved scoring and high-score tracking.
- Added bonus points for defeating the final boss.
- Added a final results screen.

## System Design Improvements

Updated the Player and Enemy classes to support different character types, maximum health values, damage amounts, and names. These changes allow the game to support multiple character and enemy types without creating unnecessary duplicate code.

## Refactoring Improvements

Separated the game into smaller functions, including:

- `ShowMenu()`
- `ShowInstructions()`
- `SelectClass()`
- `StartGame()`
- `Combat()`
- `UpdateScore()`
- `ShowResults()`

These changes make the program easier to read, maintain, debug, and expand.

## Input Validation Improvements

Implemented reusable try/catch input validation with processed-character tracking using `stoi()`. This allows the program to reject invalid numerical input, partially valid numbers, and selections outside the available menu options.

## Challenges

One challenge I encountered was getting my local Git commits to push to GitHub. I resolved the issue by pulling the remote changes and pushing my local commits through the terminal.

Another challenge was balancing the healing system because enemies attack immediately after the player heals. I improved this by introducing different healing amounts for each character class and displaying health changes during combat.

## Testing

Successfully built and ran the application. Verified that the different player classes and enemy types appear correctly during gameplay.

## Next Steps

- Continue testing and balancing character classes.
- Improve enemy combat mechanics.
- Explore additional player abilities.
- Continue improving code organization and gameplay.
