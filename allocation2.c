#include <stdio.h>
#include <stdlib.h>

/*void main()
{
    int *age;

    age = (int *)malloc(sizeof(int) * 1);

    printf("enter your age\n");
    scanf("%d", &age);
    printf("You are %d years old", age);
}

void main()
{
    char *initial;

    initial = (char *)malloc(sizeof(char) * 1);

    printf("enter your first initial\n");
    scanf("%c", &initial);
    printf("Your name starts with %c", initial);
}

void main()
{
    int i, scoresNum, *scores;

    printf("How many scores will you enter?\n");
    scanf("%d", &scoresNum);


    scores = (int *)malloc(sizeof(int) * scoresNum);

    if (scores == NULL)
        return;

    for(i = 0; i < scoresNum; i++)
    {
        printf("\nenter your score\n");
        scanf("%d", &scores[i]);
    }

    for(i = 0; i < scoresNum; i++)
    {
        printf("scores is: %d\n", scores[i]);
    }

    free(scores);
}

void main()
{
    char *names;
    int i, j, letterNum, nameNum;

    printf("How many names will you enter?\n");
    scanf("%d", &nameNum);
    printf("nameNum is: %d\n", nameNum);

    for(i = 0; i < nameNum; i++)
    {
        printf("i is: %d\n", i);

        printf("How many letters does your name have?\n");
        scanf("%d", &letterNum);

        names = (char *)malloc(sizeof(char) * letterNum);

        printf("letterNum is: %d\n", letterNum);

        printf("\nenter your name\n");

        for(j = 0; j < letterNum; j++)
        {
            scanf("%p", &names[j]);
        }

        printf("\nYour name is ");
        for(j = 0; j < letterNum; j++)
        {
            printf("%c", names[j]);
        }
    }

    free(names);
}*/

void main()
{
    int i, lettersNum;
    char *name;

    printf("How many letters are in your name?\n");
    scanf("%d", &lettersNum);


    name = (char *)malloc(sizeof(char) * lettersNum);

    printf("\nEnter your name\n");
    scanf("%s", name);

    printf("\nYour name is %s\n", name);
    free(name);
}