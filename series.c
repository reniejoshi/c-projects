#include <stdio.h>

int sum2(int, int);

void main()
{
    int userNum, i = 1, x = 0, y = 1, z;

    printf("enter number\n");
    scanf("%d", &userNum);

    while(i <= userNum)
    {
        z = sum2(x, y);

        printf("%d ", z);

        x = y;
        y = z;
        i = i + 1;
    }
}

int sum2(int x, int y)
{
    int z;
    z = x + y;
    return z;
}

/*
void main()
{
    int userNum, i, x = 0, y = 1, z;

    printf("enter number\n");
    scanf("%d", &userNum);

    for(i = 1; i <= userNum; i++)
    {
        z = x + y;

        printf("%d ", z);

        x = y;
        y = z;
    }
}

void main()
{
    int i, userNum;

    printf("enter number\n");
    scanf("%d", &userNum);

    for(i = 1; i <= userNum; i++)
    {
        if(i > 3)
        {
            break;
        }
        printf("This is iteration number %d of %d\n", i, userNum);
    }
}

void main()
{
    int i = 1, userNum;

    printf("enter number\n");
    scanf("%d", &userNum);
    
    while(i <= userNum)
    {
        if(i > 3)
        {
            break;
        }

        printf("This is iteration %d of %d\n", i, userNum);

        i = i + 1;
    }
}
*/