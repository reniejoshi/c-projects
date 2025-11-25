#include <stdio.h>

void main()
{
    int x, x_axis, y, y_axis, graph[10][10];
    
    puts("Enter x");
    scanf("%d", &x);
    puts("Enter y");
    scanf("%d", &y);
    printf("\n\n\n\n\n");

    for(y_axis = 0; y_axis <= 9; y_axis++)
    {
        for(x_axis = 0; x_axis <= 9; x_axis++)
        {
            if((y_axis == y) && (x_axis == x))
                graph[y_axis][x_axis] = 1;
            else
                graph[y_axis][x_axis] = 0;
        }
    }

    for(y_axis = 9; y_axis >= 0; y_axis--)
    {
        printf("%d", y_axis);
        for(x_axis = 0; x_axis <= 9; x_axis++)
        {
            //printf("x = %d", x_axis);
            //if(graph[y_axis][x_axis] == 1)
            if((y_axis == y) && (x_axis == x))
                printf("*");
            else
                printf(" ");
        }
        printf("\n");
        if(y_axis == 0)
            printf(" 123456789");
    }
}