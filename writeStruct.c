#include <stdio.h>
#include <string.H>

void main()
{
    FILE *filePointer;
    int peopleNum, i;
    struct person
    {
        char firstName[10], lastName[10], gender[10];
        int age, studentID;
    } p[peopleNum];

    filePointer = fopen("person.txt", "w");
    if(filePointer == NULL)
        printf("uh-oh");

    printf("enter number of people\n");
    scanf("%d", &peopleNum);

    for(i = 0; i < peopleNum; i++)
    {
        printf("enter first name\n");
        scanf("%s", &p->firstName);
        printf("enter last name\n");
        scanf("%s", &p->lastName);
        printf("enter age\n");
        scanf("%d", &p->age);
        printf("enter your gender\n");
        scanf("%s", &p->gender);
        printf("enter your student ID\n");
        scanf("%d", &p->studentID);
        printf("\n");
    
        fwrite(&p, sizeof(struct person), 1, filePointer);
    }

    fclose(filePointer);

    filePointer = fopen("person.txt", "r");

    for(i = 0; i < peopleNum; i++)
    {
        fread(&p, sizeof(struct person), 1, filePointer);
        printf("name: %s %s\n", p->firstName, p->lastName);
        printf("age: %d\n", p->age);
        printf("gender: %s\n", p->gender);
        printf("student ID: %d\n", p->studentID);
        printf("\n");
    }

    fclose(filePointer);
}