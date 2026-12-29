# Hangman Game in C

## About the Project

A simple console-based implementation of the classic Hangman game, developed as part of my first-year Computer Engineering coursework.

The project aims to practice fundamental C programming concepts through an interactive two-player word guessing game.

## Features

- Two-player gameplay
- User-defined secret word
- Letter-by-letter guessing
- Six lives for incorrect guesses
- Hidden word displayed using underscores
- Automatic revelation of matching letters
- Remaining lives displayed after each guess
- ASCII art representation of the hangman
- Win and loss detection

## How to Play

1. The first player enters a secret word.
2. The secret word is hidden from the second player.
3. The second player guesses one letter at a time.
4. Correct guesses reveal the matching letters.
5. Each incorrect guess costs one life.
6. The player wins by guessing the entire word before running out of lives.

## Programming Concepts

- Functions and modular programming
- One-dimensional and two-dimensional arrays
- String and character manipulation
- Loops and conditional statements
- Boolean variables
- Console input and output
- Preprocessor directives

## Technologies

- C Programming Language
- Visual Studio Code
- GCC Compiler

## How to Run

Compile the source code:

```bash
gcc hangman.c -o hangman
```

Run on Linux or macOS:

```bash
./hangman
```

Run on Windows using PowerShell:

```powershell
.\hangman.exe
```

Note: The current version uses the `clear` command to clear the terminal, which is intended for Unix-like systems. On Windows, this command may need to be replaced with `cls`.

## Learning Outcomes

Through this project, I improved my understanding of structured programming, array manipulation, function decomposition, control flow and basic game logic.

This project represents one of my first steps in software development as a Computer Engineering student.
