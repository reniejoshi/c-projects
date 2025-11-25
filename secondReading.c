#include <stdio.h>

void main()
{
    FILE *filePointer;
    int i, lineNum = 0, lesser, name = 0, higher;
    struct person
    {
        char name[50];
        int age, score;
    };
    struct person student[100];

    char line[100];

    filePointer = fopen("secondReading.dat", "r");

    if(filePointer == NULL)
    {
        printf("File did not open\n");
        return;
    }

    while(!feof(filePointer))
    {
        fgets(line, sizeof(line), filePointer);
        sscanf(line, "%s %d %d", &student[lineNum].name, &student[lineNum].age, &student[lineNum].score);
        printf("Student #%d", lineNum);
        printf("\nName: %s", student[lineNum].name);
        printf("\nAge: %d", student[lineNum].age);
        printf("\nScore: %d", student[lineNum].score);
        printf("\n\n");

        lineNum = lineNum + 1;
    }

    lesser = student[0].age;
    for(i = 0; i < lineNum - 1; i++)
    {   
        if(lesser > student[i + 1].age)
        {
            lesser = student[i + 1].age;
            name = i + 1;
        }
    }

    printf("\nThe youngest student is: %s\n", student[name].name);

    higher = student[0].score;
    for(i = 0; i < lineNum - 1; i++)
    {
        if(higher < student[i + 1]. score)
        {
            higher = student[i + 1].score;
            name = i + 1;
        }
    }

    printf("The student with the highest score is: %s\n", student[name].name);

    fclose(filePointer);
}