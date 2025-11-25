#include <stdio.h>

struct person
    {
        int age, math;
        char name[45];
    } student[2];

void main()
{
    int t = 1, i, younger, y = 0, older, o = 0, mTop, mT = 0, mBott, mB = 0;

    for(i = 0; i <= t; i++)
    {
        printf("enter name\n");
        scanf("%s", &student[i].name);
        printf("enter age\n");
        scanf("%d", &student[i].age);
        //printf("enter math grade as percent\n");
        //scanf("%d", &student[i].math);
    }

    for(i = 0; i <= t; i++)
    {
        printf("\nname is: %s\n", student[i].name);
        printf("age is: %d\n", student[i].age);
        //printf("math grade is: %d\n", student[i].math);
    }

    younger = student[0].age;
    older = student[0].age;

    mTop = student[0].math;
    mBott = student[0].math;

    for(i = 0; i < t; i++)
    {
        if(younger > student[i + 1].age)
        {
            younger = student[i + 1].age;
            y = i + 1;
        }
        if(older < student[i + 1].age)
        {
            older = student[i + 1].age;
            o = i + 1;
        }
    
        if(mTop < student[i + 1].math)
        {
            mTop = student[i + 1].math;
            mT = i + 1;
        }
        if(mBott > student[i + 1].math)
        {
            mBott = student[i + 1].math;
            mB = i + 1;
        }
    }

    printf("\nThe youngest student is: %s", student[y].name);
    printf("\nThe oldest student is: %s", student[o].name);
    //printf("\nThe student with the highest grade in math is: %s", student[mT].name);
    //printf("\nThe student with the lowest grade in math is: %s", student[mB].name);
}