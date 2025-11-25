#include <stdio.h>

void main()
{
    int length, l, l2, height, h;
    
    printf("enter length\n");
    scanf("%d", &length);
    printf("enter height\n");
    scanf("%d", &height);

    for(h = 1; h <= height; h++)
    {
        if((h == 1) || (h == height))
        {
            for(l = 1; l <= length; l++)
            {
                printf("*");

                if(l == length)
                {
                    printf("\n");
                }
            }
        }
        else
        {
            for(h = 1; h <= height - 2; h++)
            {
                printf("*");
                for(l2 = 1; l2 <= length - 2; l2++)
                {
                    /*printf("l2 is %d\n", l2);*/
                    printf(" ");
                }
                printf("*\n");
            }
        }
    }
}