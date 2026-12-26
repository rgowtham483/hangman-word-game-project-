/*
 * Project Title : Hangman Word Game
 * Language      : C
 * Concepts      : Strings, Arrays, Loops and Functions
 */

#include <stdio.h>
#include <string.h>
#include <ctype.h>

#define WORD_COUNT 5
#define MAX_WRONG 6

char words[WORD_COUNT][20] = {
    "APPLE", "COMPUTER", "SCIENCE", "FLOWER", "PROGRAM"
};

void displayWord(const char display[]);
void showHangman(int wrong);
void playGame(void);

void displayWord(const char display[])
{
    int i;

    printf("\nWord: ");
    for (i = 0; display[i] != '\0'; i++) {
        printf("%c ", display[i]);
    }
    printf("\n");
}

void showHangman(int wrong)
{
    printf("\nIncorrect guesses: %d / %d\n", wrong, MAX_WRONG);

    switch (wrong) {
        case 0:
            printf("  +---+\n      |\n      |\n      |\n     ===\n");
            break;
        case 1:
            printf("  +---+\n  O   |\n      |\n      |\n     ===\n");
            break;
        case 2:
            printf("  +---+\n  O   |\n  |   |\n      |\n     ===\n");
            break;
        case 3:
            printf("  +---+\n  O   |\n /|   |\n      |\n     ===\n");
            break;
        case 4:
            printf("  +---+\n  O   |\n /|\\  |\n      |\n     ===\n");
            break;
        case 5:
            printf("  +---+\n  O   |\n /|\\  |\n /    |\n     ===\n");
            break;
        case 6:
            printf("  +---+\n  O   |\n /|\\  |\n / \\  |\n     ===\n");
            break;
    }
}

void playGame(void)
{
    char secret[20];
    char display[20];
    char guess;
    int i, found, wrong = 0, complete = 0;
    static int nextWord = 0;
    int length;

    strcpy(secret, words[nextWord]);
    nextWord = (nextWord + 1) % WORD_COUNT;

    length = (int)strlen(secret);

    for (i = 0; i < length; i++) {
        display[i] = '_';
    }
    display[length] = '\0';

    printf("\nGuess the word one letter at a time.\n");

    while (wrong < MAX_WRONG && !complete) {
        displayWord(display);
        showHangman(wrong);

        printf("Enter a letter: ");
        if (scanf(" %c", &guess) != 1) {
            printf("Input error. Returning to menu.\n");
            return;
        }

        if (!isalpha((unsigned char)guess)) {
            printf("Please enter an alphabet.\n");
            continue;
        }

        guess = (char)toupper((unsigned char)guess);
        found = 0;

        for (i = 0; i < length; i++) {
            if (secret[i] == guess) {
                if (display[i] == '_') {
                    display[i] = guess;
                    found = 1;
                } else if (found == 0) {
                    found = 2;
                }
            }
        }

        if (found == 1) {
            printf("Correct guess!\n");
        } else if (found == 2) {
            printf("You have already guessed that letter.\n");
        } else {
            wrong++;
            printf("Wrong guess!\n");
        }

        complete = 1;
        for (i = 0; i < length; i++) {
            if (display[i] == '_') {
                complete = 0;
                break;
            }
        }
    }

    displayWord(display);
    showHangman(wrong);

    if (complete) {
        printf("\nCongratulations! You guessed the word.\n");
    } else {
        printf("\nGame over! The word was %s.\n", secret);
    }
}

int main(void)
{
    int choice;

    printf("===== HANGMAN WORD GAME =====\n");

    do {
        printf("\n1. Play Game\n");
        printf("2. Exit\n");
        printf("Enter your choice: ");

        if (scanf("%d", &choice) != 1) {
            printf("Invalid input. Program terminated.\n");
            break;
        }

        switch (choice) {
            case 1:
                playGame();
                break;
            case 2:
                printf("Thank you for playing!\n");
                break;
            default:
                printf("Invalid choice. Try again.\n");
        }
    } while (choice != 2);

    return 0;
}
