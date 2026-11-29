# TIC TAC TOE (X||O)

## Introduction
Tic Tac Toe is a simple two-player console-based game developed using the C programming language. Players take turns marking positions on a 3×3 grid using X and O. The objective is to get three marks in a row, column, or diagonal to win the game.

## Description
This project is a command-line implementation of the classic Tic Tac Toe game. It allows two players to play against each other on the same system. The game automatically switches between players after every valid move and checks for a winner after each turn.

The program also handles invalid inputs and prevents players from selecting an already occupied position.

## Features
- Two-player gameplay (Player X and Player O).
- Interactive 3×3 game board.
- Position selection from 1 to 9.
- Automatic switching between players.
- Detection of horizontal, vertical, and diagonal wins.
- Detection of draw conditions.
- Input validation for incorrect entries.
- Prevention of selecting already occupied positions.
- Decorative console interface.

## C Concepts Used
- **Arrays:** A 2D character array is used to store the game board.
- **Functions:** Separate functions are used to display the board and check the winner.
- **Loops:** For and while loops control the gameplay and player turns.
- **Conditional Statements:** If statements are used for input validation and winner detection.
- **Pointers and Input Handling:** Standard input/output functions are used to receive player choices.
- **Ternary Operator:** Used to switch between Player X and Player O.
- **Character Variables:** Used to represent the players and board positions.

## How to Compile and Run

### Requirements
- C Compiler (GCC)
- Visual Studio Code or any C-supported IDE.

### Compilation
Open the terminal in the project folder and execute:

```bash
gcc Tic_Tak_toe.c -o Tic_Tak_toe
```

### Run

On Windows PowerShell:

```powershell
.\Tic_Tak_toe.exe
```

## How to Play
1. The game starts with an empty 3×3 board.
2. Player 1 is assigned X and Player 2 is assigned O.
3. Players take turns entering a position between 1 and 9.
4. The selected position is marked with the player's symbol.
5. The first player to get three symbols in a horizontal, vertical, or diagonal line wins.
6. If all nine positions are filled without a winner, the game ends in a draw.
7. Invalid inputs and occupied positions must be corrected before the player can continue.

## Repository Structure

```text
TIC_TAC_TOE/
│
├── Tic_Tak_toe.c
├── Tic_Tak_toe.exe
├── TICTACTOE.docx
├── README.md
└── screenshots/
```

## Screenshots

### 1. Main Screen
![Main Screen](screenshots/01-main-screen.png.jpeg)

### 2. Player X Wins
![Player X Wins](screenshots/02-player-x-wins.png.jpeg)

### 3. Player O Wins
![Player O Wins](screenshots/03-player-o-wins.png.jpeg)

### 4. Draw Game
![Draw Game](screenshots/04-draw-game.png.jpeg)

---

**Language:** C  
**Project:** Tic Tac Toe  
**Type:** Console-Based Game  
**Players:** 2