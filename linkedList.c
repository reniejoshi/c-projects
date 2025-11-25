#include <stdio.h>
#include <string.h>
#include <stdlib.h>

void main()
{
    char yes[100];
    int younger, older, higher, lower;
    
    struct data
    {
        char name[100];
        int age, score;
        struct data *next;
    } *first, *prev, *ptr, *olderName, *youngerName, *higherName, *lowerName;

    strcpy(yes, "yes");
    first = NULL;
    ptr = NULL;
    while(yes[0] == 'y')
    {
        printf("\nDo you want to enter a person?\n");
        scanf("%s", &yes);
        while((getchar()) != '\n');

        if(yes[0] != 'y')
        {
            if(first == NULL)
                {
                    printf("Okay then\nHave a cookie!");
                    return;
                }
            else
                break;
        }

        ptr = (struct data *)malloc(sizeof(struct data) * 1);

        if(first == NULL)
        {
            first = ptr;
            prev = ptr;
        }

        printf("Enter name\n");
        scanf("%[^\n]%*c", ptr->name);
        printf("Enter age\n");
        scanf(" %d", &ptr->age);
        printf("Enter score\n");
        scanf("%d", &ptr->score);

        prev->next = ptr;
        prev = ptr;
        ptr->next = NULL;
    }

    ptr = first;
    older = ptr->age;
    olderName = ptr;
    while(ptr->next != NULL)
    {
        ptr = ptr->next;
        if(older < ptr->age)
        {
            older = ptr->age;
            olderName = ptr;
        }
    }
    ptr = olderName;
    printf("\n%s has had the most birthdays. Congrats, %s.", ptr->name, ptr->name);

    ptr = first;
    younger = ptr->age;
    youngerName = ptr;
    while(ptr->next != NULL)
    {
        ptr = ptr->next;
        if(younger > ptr->age)
        {
            younger = ptr->age;
            youngerName = ptr;
        }
    }
    ptr = youngerName;
    printf("\n%s has traveled around the sun the least number of times. Wow, %s, you are young!", ptr->name, ptr->name);

    ptr = first;
    higher = ptr->score;
    higherName = ptr;
    while(ptr->next != NULL)
    {
        ptr = ptr->next;
        if(higher < ptr->score)
        {
            higher = ptr->score;
            higherName = ptr;
        }
    }
    ptr = higherName;
    printf("\n%s has the highest score in badminton. Try again, %s.", ptr->name, ptr->name);

    ptr = first;
    lower = ptr->score;
    lowerName = ptr;
    while(ptr->next != NULL)
    {
        ptr = ptr->next;
        if(lower > ptr->score)
        {
            lower = ptr->score;
            lowerName = ptr;
        }
    }
    ptr = lowerName;
    printf("\n%s has the lowest score in math. Keep studying, %s.", ptr->name, ptr->name);
}