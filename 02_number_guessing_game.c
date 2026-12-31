#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int secret, guess, attempts = 0;
    srand((unsigned int)time(NULL));
    secret = (rand() % 100) + 1;

    printf("=== Number Guessing Game ===\n");
    printf("I have picked a number between 1 and 100. Can you guess it?\n");

    do {
        printf("\nEnter your guess: ");
        scanf("%d", &guess);
        attempts++;

        if (guess > secret) {
            printf("Too high! Try a smaller number.\n");
        } else if (guess < secret) {
            printf("Too low! Try a larger number.\n");
        } else {
            printf("\nCorrect! You guessed the number %d in %d attempt(s).\n", secret, attempts);
        }
    } while (guess != secret);

    return 0;
}
