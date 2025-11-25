#include <stdio.h>

void main()
{
    FILE *filePointer;
    int stuNum, i, younger, y = 0, older, o = 0, l = 0, h = 0;
    float lower, higher;
    char c;

    printf("enter number of students: ");
    scanf("%d", &stuNum);
    printf("\n");
    
    while ((c = getchar()) != '\n' && c != EOF) {}

    struct student
    {
        char name[100];
        int age;
        float GPA;
    } s[stuNum];

    filePointer = fopen("writeHere.dat", "w");

    for(i = 1; i <= stuNum; i++)
    {   
        printf("enter student #%d's name: ", i);
        fgets(s[i - 1].name, 100, stdin);
        printf("enter student #%d's age: ", i);
        scanf("%d", &s[i - 1].age);
        printf("enter student #%d's GPA: ", i);
        scanf("%f", &s[i - 1].GPA);
        printf("\n");
        while ((c = getchar()) != '\n' && c != EOF) {}
        
        filePointer = (&s, sizeof(struct student), 1, filePointer);
    }
    filePointer = fclose(filePointer);

    filePointer = fopen("writeHere.dat", "r");

    for(i = 0; i < stuNum; i++)
    {
        fread(&s, sizeof(struct student), 1, filePointer);
        printf("Student number: %d\n", i + 1);
        printf("Name: %s", s[i].name);
        printf("Age: %d\n", s[i].age);
        printf("GPA: %f\n", s[i].GPA);
        printf("\n");
    }

    younger = s[0].age;
    older = s[0].age;
    lower = s[0].GPA;
    higher = s[0].GPA;
    for(i = 0; i < stuNum - 1; i++)
    {  
        if(younger > s[i + 1].age)
        {
            younger = s[i + 1].age;
            y = i + 1;
        }

        if(older < s[i + 1].age)
        {
            older = s[i + 1].age;
            o = i + 1;
        }

        if(lower > s[i + 1].GPA)
        {
            lower = s[i + 1].GPA;
            l = i + 1;
        }

        if(higher < s[i + 1].GPA)
        {
            higher = s[i + 1].GPA;
            h = i + 1;
        }
    
    }

    printf("The oldest student is: %s", s[o].name);
    printf("The youngest student is: %s", s[y].name);
    printf("The student with the highest GPA is: %s", s[h].name);
    printf("The student with the lowest GPA is: %s", s[l].name);

    filePointer = fclose(filePointer);
}