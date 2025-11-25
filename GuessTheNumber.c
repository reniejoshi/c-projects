#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void main()
{
    int number, guess = '\0', try, max, min;
    srand(time(NULL));

    puts("Enter minium.");
    scanf("%d", &min);
    puts("Enter maxium.");
    scanf("%d", &max);
    number = (rand() % max) + min;

    for(try = 0; guess != number; try++)
    {
        puts("Enter guess.");
        scanf("%d", &guess);

        if(guess < number)
            printf("%d is low.\n", guess);
        if(guess > number)
            printf("%d is high.\n", guess);
    }

    printf("Good job! You guessed the number %d on try %d.", number, try);
}