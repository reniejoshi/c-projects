#include <stdio.h>
#include <stdlib.h>

void main()
{
    struct people
    {
        char name[100];
        int age;
    };

    struct people *peoplePtr;

    int i, numPeople;

    printf("enter number of people\n");
    scanf("%d", &numPeople);

    peoplePtr = (struct people *)malloc(sizeof(struct people) * numPeople);

    for(i = 1; i <= numPeople; i++)
    {
        printf("\nenter name\n");
        scanf("%s", &p->name[100]);
        printf("enter age\n");
        scanf("%d", &p->age);
    }

    for(i = 1; i <= numPeople; i++)
    {
        printf("\nname: %s", p->name[100]);
        printf("\nage: %d", p->age);
    }

    free(people);
}