#include <stdio.h>
#include <stdlib.h>

void main()
{
    char yes[4];
    
    struct number
    {
        int number;
        struct number *next;
    } *numberPtr, *allocation;

    allocation = (struct number *)malloc(sizeof(struct number) * 1);

    numberPtr = allocation;

    do
    {
        printf("Do you want to enter a number?\n");
        scanf("%s", &yes);

        if((yes[0] != 'n') && (yes[0] != 'N'))
        {
            printf("Enter number\n");
            scanf("%d", &numberPtr->number);
            printf("Your number is: %d\n", numberPtr->number);
            printf("\n");
        }

        
    }
    while((yes[0] != 'n') && (yes[0] != 'N'));
}