#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    srand(time(0));
    int randomNumber = (rand() % 100) + 1;
    int number_of_guesses = 0;
    int guessed;

    printf("Welcome to the Number Guessing Game!\n");

    do
    {
        printf("Guess the number (1 to 100): ");
        scanf("%d", &guessed);

        if (guessed > randomNumber)
        {
            printf("Lower number please!\n");
        }
        else if (guessed < randomNumber)
        {
            printf("Higher number please!\n");
        }

        number_of_guesses++;

    } while (guessed != randomNumber);

    printf(" Congratulations! You guessed the number in %d tries.\n", number_of_guesses);

    return 0;
}
