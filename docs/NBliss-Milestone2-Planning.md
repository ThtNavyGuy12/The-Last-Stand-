> Use this worksheet to plan the next phase of your project **before you begin coding**
> Be clear, specific, and intentional—this will guide your development this week.

---
## 📌 Project Overview

**Project Name:**
→   The Last Stand
  
**What does your program currently do? (1–3 sentences)**   
→My program is a C++ console-based survival game where the player attempts to survive three waves of enemies. The player can attack, heal, or run away during combat. Each wave increases the enemy's health and damage, making the game more challenging as the player progresses.

---
## 🔍 Current Progress Check  
  
**What is working right now?**   
→   The main menu, combat system, player health, enemy health, healing, input validation, and enemy wave system are working. The game also displays damage dealt, health recovered, low health warnings, and victory or game over messages.
  
**What is NOT working or incomplete?**   
→   The scoring system and high score tracking are incomplete. The high score is currently displayed on the main menu, but it does not update when the player defeats enemies. The game instructions also need more detail.
  
**What feels confusing or messy in your code?**   
→I currently have score and high score variables declared in multiple functions. I want to improve how these variables are managed and understand how to update them correctly throughout the game.

---
## 🚀 Feature Planning  
  
List the features you plan to add or improve this week.  
  
### Feature 1  
**Name:**   
→  Player Scoring System 
  
**What does this feature do?**   
→    This feature will award points to the player each time they defeat an enemy. The player's score will increase as they complete each wave and will reset when they start a new game.
  
**Why is this feature important?**   
→   It gives the player another goal besides surviving and makes defeating enemies more rewarding.
  
---
### Feature 2  
**Name:**   
→   High Score Tracking
  
**What does this feature do?**   
→   This feature will compare the player's current score to their previous high score and update the high score when the player earns a higher score. The high score will remain available while the program is running.
  
**Why is this feature important?**   
→   It encourages players to replay the game and try to beat their previous score.


  
---
  
### Feature 3 (optional)  
**Name:**   
→   
  
**What does this feature do?**   
→   
  
**Why is this feature important?**   
→   
  
---
## 🧩 System Design Updates  
  
**Will you need to create any new classes? If so, which ones?**   
→   I do not currently plan to create any new classes. My existing Game, Player, and Enemy classes should be enough to implement the features I have planned.
  
**Will you modify any existing classes? How?**   
→   I plan to modify the Game class to manage the player's score, track the high score, improve the instructions, and display additional information during gameplay. The Player and Enemy classes will continue to handle their existing combat responsibilities.
  
**What data structures will you use (vectors, 2D vectors, etc.)?**   
→   I plan to continue using integers to store health, damage, scores, and wave numbers. I will also continue using strings for user input and existing Player and Enemy objects for combat. I do not currently need vectors for these planned features.
  
---
## 🔄 Program Flow  
  
**Describe how a user interacts with your program:**  
  
1. Program starts →  The main menu displays the game title, high score, and available options. 
2. User chooses →   The program processes the player's choice, updates health and combat information, and awards points when an enemy is defeated once the scoring system is implemented.
3. Program responds →  The program processes the player's choice, updates health and combat information, and awards points when an enemy is defeated once the scoring system is implemented.
4. Loop/next step →   Combat continues until the enemy is defeated, the player loses, or the player runs away. If the player defeats an enemy, they advance to the next wave. After the challenge ends, the program will display the final score, update the high score if necessary, and return to the main menu.
  
---
## 🎯 Usability Improvements  
  
How will you make your program easier to use this week?  
  
- Clearer prompts:    
→  I will improve the game instructions and display the player's current score so they can better understand their progress.
  
- Better error handling:   
→   I will continue testing my existing input validation system by entering invalid numbers, letters, and empty inputs to make sure the program handles them correctly.
  
- Improved menu/navigation:   
→   I will improve the information displayed at the end of each game and make sure the player can easily return to the main menu and start another game.
  
---
## ⚠️ Potential Challenges  
  
**What do you think will be the hardest part this week?**   
→    I think the hardest part will be implementing the scoring system and making sure the player's score resets when starting a new game without resetting the high score.
  
**What is your plan if you get stuck?**   
→    I will use the Visual Studio debugger, review previous course materials, and test my code one feature at a time. If I am still having trouble, I will ask my instructor for help.
  
---
  
## 📈 Level Up Goal  
  
**What skill are you focusing on improving this week?**   
→   I am focusing on improving my debugging skills, understanding variable scope, and learning how different classes and functions work together.


  
**What will you do to improve it?**   
(e.g., tutorial, practice, debugging, office hours)   
→  I will practice using breakpoints in Visual Studio, test my program after each change, and review how variables are stored and updated throughout my program. I will also make meaningful commits as I complete each feature. 
  
---
## 🗓️ Task Breakdown (GitHub Issues Planning)  
  
List the tasks you plan to create as GitHub Issues:  
  
- [ ]  Implement a player scoring system.
- [ ]  Implement high score tracking. 
- [ ]  Improve game instructions and score display. 
- [ ]   Test combat, scoring, and input validation.
  
---
  
## 🔥 Final Check  
  
Before you start coding, ask yourself:  
  
- [X ] Do I know what I’m building this week?   
- [X ] Do I know where to start?   
- [X ] Did I break my work into small tasks?   
  
If yes → start coding 🚀   
If no → refine your plan first   
  
---
## 😈 Final Thought  
  
> Plan it now… or debug it later.