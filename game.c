#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int number, guess, attempts, best_attempt = 0;
    int choice, maxRange;
    char playAgain;

    srand(time(NULL));

    do {
        attempts = 0;

        // Difficulty menu
        printf("\n🎮 Select Difficulty Level:\n");
        printf("1. Easy   (1 - 50)\n");
        printf("2. Medium (1 - 100)\n");
        printf("3. Hard   (1 - 1000)\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: maxRange = 50; break;
            case 2: maxRange = 100; break;
            case 3: maxRange = 1000; break;
            default:
                printf("❌ Invalid choice! Default set to Medium.\n");
                maxRange = 100;
        }

        number = (rand() % maxRange) + 1;

        printf("\n🎯 Guess the number between 1 and %d\n", maxRange);

        do {
            printf("Enter your guess: ");
            if (scanf("%d", &guess) != 1) {
                printf("❌ Invalid input! Enter a number.\n");
                while (getchar() != '\n');
                continue;
            }

            attempts++;

            if (guess > number)
                printf("📉 Lower number please!\n");
            else if (guess < number)
                printf("📈 Higher number please!\n");
            else
                printf("🎉 Correct! You guessed it in %d attempts.\n", attempts);

        } while (guess != number);

        // High score logic
        if (best_attempt == 0 || attempts < best_attempt) {
            best_attempt = attempts;
            printf("🏆 New Best Score: %d attempts!\n", best_attempt);
        } else {
            printf("⭐ Best Score so far: %d attempts\n", best_attempt);
        }

        printf("\n🔁 Do you want to play again? (y/n): ");
        scanf(" %c", &playAgain);

    } while (playAgain == 'y' || playAgain == 'Y');

    printf("\n🙏 Thanks for playing! See you again.\n");
    return 0;
}