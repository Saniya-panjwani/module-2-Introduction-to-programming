//Write a C program that implements a simple number guessing game. The program should
//generate a random number between 1 and 100, and the user should guess the number
//within a limited number of attempts.
//? Challenge: Provide hints to the user if the guessed number is too high or too low.

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int number, guess, attempts = 0;
    const int MAX_ATTEMPTS = 7;

    srand(time(0));
    number = rand() % 100 + 1;  
    
    printf("=== Number Guessing Game ===\n");
    printf("I have chosen a number between 1 and 100.\n");
    printf("You have %d attempts to guess it!\n\n", MAX_ATTEMPTS);

    do {
        printf("Enter your guess: ");
        scanf("%d", &guess);
        attempts++;

        if (guess > number)
            printf("Too high! Try again.\n");
        else if (guess < number)
            printf("Too low! Try again.\n");
        else {
            printf("Congratulations! You guessed the number in %d attempts.\n", attempts);
            break;
        }

        if (attempts == MAX_ATTEMPTS)
            printf("? Game Over! The number was %d.\n", number);

    } while (attempts < MAX_ATTEMPTS);

    return 0;
}
