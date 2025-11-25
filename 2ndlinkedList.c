#include <stdio.h>
#include <stdlib.h>

void main()
{
    char userchoice;
    int delete;

    struct data
    {
        int number;
        struct data *next;
    } *ptr, *prev, *first;

    userchoice = 'y';
    first = NULL;
    ptr = NULL;
    prev = NULL;
    
    while((userchoice != 'n') && (userchoice != 'N'))
    {
        printf("Do you want to enter a number?\n");
        scanf(" %c", &userchoice);

        if((userchoice == 'n') || (userchoice == 'N'))
            break;
        
        ptr = (struct data *)malloc(sizeof(struct data) * 1);                    

        if(first == NULL)
        {
            first = ptr;
            prev = ptr;
        }

        printf("Enter number\n");
        scanf("%d", &ptr->number);
        printf("\n");

        prev->next = ptr;

        prev = ptr;
        ptr->next = NULL;
    }

    ptr = first;
    while(ptr != NULL)
    {
        printf("\n%d", ptr->number);
        ptr = ptr->next;
    }

    printf("\nWhich number do you want to delete?\n");
    scanf("%d", &delete);
    
    ptr = first;
    prev = NULL;
    while (ptr != NULL)
    {
        if (ptr->number == delete)
        {
            if(prev == NULL)
            {
                first = ptr->next;
                prev = ptr;
            }
            
            prev->next = ptr->next;
            break;
        }
        prev = ptr;  
        ptr = ptr->next;
    }

    ptr = first;
    while(ptr != NULL)
    {
        printf("\n%d", ptr->number);
        ptr = ptr->next;
    }
}