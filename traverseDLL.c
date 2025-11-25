#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void main()
{
    char yes[100], order[14];
    struct data
    {
        int number;
        struct data *next, *previous;
    } *first = NULL, *ptr = NULL, *previous, *previousptr;

    strcpy(yes, "yes");
    while(yes[0] == 'y')
    {
        if(first == NULL)
            printf("Do you want to enter a number?\n");
        else
            printf("\nDo you still want to enter a number?\n");
        
        scanf("%s", &yes);
        while((getchar()) != '\n');
        if(yes[0] != 'y')
        {
            if(first == NULL)
                {
                    printf("Okay then\n...Have a supercalifragilisticexpialidocious day!\n...And give me a cookie!");
                    return;
                }
            else
                break;
        }

        previousptr = ptr;
        ptr = (struct data *)malloc(sizeof(struct data) * 1);

        if(first == NULL)
        {
            first = ptr;
            previous = ptr;
        }

        printf("Enter number\n");
        scanf("%d", &ptr->number);

        ptr->previous = previousptr;
        previous->next = ptr;
        previous = ptr;
        ptr->next = NULL;
    }

    printf("\nDo you want to print your numbers in 'current order' or 'reverse order'?\n");
    scanf("%[^\n]%*c", order);

    if(order[0] == 'c')
    {
        ptr = first;
        while(ptr != NULL)
        {
            printf("%d\n", ptr->number);
            ptr = ptr->next;
        }
    }
    if(order[0] == 'r')
    {
        while(ptr != NULL)
        {
            printf("%d\n", ptr->number);
            ptr = ptr->previous;
        }
    }
}