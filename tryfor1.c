#include <stdio.h>

void main()
{
    int i, j, numstar = 5;

    for(i = numstar; i >= 0; i--)
    {
        for(j = 1; j <= i; j++)
        {
            printf("*");
        }

        printf("\n");
    }
}