#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int main()
{
    int number, guess, attempts = 0;
    srand(time(0));          // Seed random number generator
    number = rand() % 100 + 1; // Random number between 1 and 100
    printf("Guess the number (1-100):\n");
    do
    {
        printf("Enter your guess: ");
        scanf("%d", &guess);
        attempts++;
        if (guess > number)
        {
            printf("Too High! Try again.\n");
        }
        else if (guess < number)
        {
            printf("Too Low! Try again.\n");
        }
        else
        {
            printf("Congratulations! You guessed it in %d attempts.\n", attempts);
        }
    } while (guess != number);
    return 0;
}
