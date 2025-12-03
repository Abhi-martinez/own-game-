#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

#define MAX_TRIES 6

int main() {
    // Word bank
    const char *words[] = {
        "computer", "program", "science", "keyboard", "laptop",
        "internet", "hangman", "python", "variable", "function","game","night","happy","dream"
    };

    int totalWords = sizeof(words) / sizeof(words[0]);
    char guessed[50], guess, playAgain = 'y';

    srand(time(0)); // Seed random generator

    while (playAgain == 'y' || playAgain == 'Y') {

        int index = rand() % totalWords;
        char word[50];
        strcpy(word, words[index]);

        int wordLen = strlen(word);
        int triesLeft = MAX_TRIES;
        int correct = 0;

        // Fill guessed array with '_'
        for (int i = 0; i < wordLen; i++) {
            guessed[i] = '_';
        }
        guessed[wordLen] = '\0';

        printf("==============================\n");
        printf("        HANGMAN GAME\n");
        printf("==============================\n");

        while (triesLeft > 0 && correct < wordLen) {
            printf("\nWord: ");
            for (int i = 0; i < wordLen; i++)
                printf("%c ", guessed[i]);

            printf("\nTries left: %d\n", triesLeft);

            printf("Enter a letter: ");
            scanf(" %c", &guess);

            int found = 0;

            // Check if the guessed letter exists
            for (int i = 0; i < wordLen; i++) {
                if (word[i] == guess && guessed[i] == '_') {
                    guessed[i] = guess;
                    correct++;
                    found = 1;
                }
            }

            if (!found) {
                triesLeft--;
                printf("Wrong guess!\n");
            } else {
                printf("Correct guess!\n");
            }
        }

        // Result
        if (correct == wordLen) {
            printf("Congratulations! You guessed the word: %s\n", word);
        } else {
            printf("Game Over! The correct word was: %s\n", word);
        }

        // for Playing again?
        printf("Play again? (y/n): ");
        scanf(" %c", &playAgain);
    }

    printf("Thanks for playing!\n");
    return 0;
}
