# Hangman Word Game

## Project Details
- **Project title:** Hangman Word Game
- **Language:** C
- **Concepts used:** Strings, character arrays, loops, conditional statements and functions
- **Course:** 26GE005 – Problem Solving Using C

## Description
Hangman is a word-guessing game. The program selects a word from a predefined list and displays one underscore for each letter. The player enters one alphabet at a time to guess the hidden word.

- A correct guess reveals the matching letter or letters.
- An incorrect guess increases the wrong-guess count.
- Repeated guesses do not reduce the remaining attempts.
- The player wins by revealing all the letters.
- The game ends after six incorrect guesses.

## Files
- `hangman.c` – Complete C source code.
- `README.md` – Project description and instructions.

## Requirements
- A C compiler such as GCC or MinGW.
- Windows, Linux or macOS.
- A terminal or command prompt.

## How to Compile and Run

### Using GCC (Windows / Linux / macOS)
Open a terminal in the project folder and compile:

```bash
gcc hangman.c -o hangman
```

Run on Windows:

```bash
hangman.exe
```

Run on Linux or macOS:

```bash
./hangman
```

## How to Play
1. Run the program.
2. Enter `1` to start the game.
3. Guess one alphabet when prompted.
4. Continue until you reveal the complete word or make six incorrect guesses.
5. Enter `2` in the main menu to exit.

## Word List
The current program uses these predefined words:
- APPLE
- COMPUTER
- SCIENCE
- FLOWER
- PROGRAM

The program selects the next word in the list each time a new game is started.

## Sample Interaction

```text
===== HANGMAN WORD GAME =====

1. Play Game
2. Exit
Enter your choice: 1

Guess the word one letter at a time.

Word: _ _ _ _ _
Enter a letter: A
Correct guess!

Word: A _ _ _ _
Enter a letter: P
Correct guess!

Word: A P P _ _
Enter a letter: L
Correct guess!

Word: A P P L _
Enter a letter: E
Correct guess!

Word: A P P L E
Congratulations! You guessed the word.
```

## Notes
- Enter only one alphabet at a time.
- The game is console-based and does not require an internet connection.
- The word list and maximum number of incorrect guesses can be changed in `hangman.c`.

## Author Details
- **Student name:** [Enter student name]
- **Register number:** [Enter register number]
- **Team number:** [Enter team number]
- **Department:** [Enter department]
- **Institution:** Bannari Amman Institute of Technology
