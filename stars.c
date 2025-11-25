#include <stdio.h>

void main()
{
    int lineNum, i, j, k, l;
    
    printf("How many lines?\n");
    scanf("%d", &lineNum);

    i = lineNum;
    while(i != 0)  
    {
        j = i;
        while(j != 0)
        {
            printf("* ");
            j = j - 1;
        }
        printf("\n");
        i = i - 1;
    }

    for(k = 1; k <= lineNum; k++)
    {
        for(l = 1; l <= k; l++)
        {
            printf("* ");
        }
        printf("\n");
    }
}