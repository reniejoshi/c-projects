#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void main()
{
    struct data
    {
        char firstName[50], lastName[50];
        int age;
        struct data *next, *before;
    } *first, *ptr, *prev, *beforeptr;
    char yes[4];

    strcpy(yes, "yes");
    first = NULL;
    beforeptr = NULL;
    ptr = NULL;
    while(yes[0] == 'y')
    {
        printf("\nDo you want to enter a person?\n");
        scanf("%s", &yes);
        if(yes[0] != 'y')
            break;
        
        beforeptr = ptr;
        ptr = (struct data *)malloc(sizeof(struct data) * 1);

        if(first == NULL)
        {
            first = ptr;
            prev = ptr;
        }

        printf("Enter first name\n");
        scanf("%s", &ptr->firstName);
        printf("Enter last name\n");
        scanf("%s", &ptr->lastName);
        printf("Enter age\n");
        scanf("%d", &ptr->age);

        ptr->before = beforeptr;
        prev->next = ptr;
        prev = ptr;
        ptr->next = NULL;
    }

    while(ptr != NULL)
    {
        printf("\nName: %s %s", ptr->firstName, ptr->lastName);
        printf("\nAge: %d\n", ptr->age);
        ptr = ptr->before;
    }

    ptr = first;
    while(ptr != NULL)
    {
        printf("\nName: %s %s", ptr->firstName, ptr->lastName);
        printf("\nAge: %d\n", ptr->age);
        ptr = ptr->next;
    }
}