#include <stdio.h>

void main()
{
    int userNum, i, x = 0, y, z, sum = 0;

    printf("enter number\n");
    scanf("%d", &userNum);

    for(i = 1; i <= userNum; i++)
    {
        y = x + 2;
        sum = sum + y;
        x = y;
    }

    printf("The sum of %d even numbers is %d", userNum, sum);
}