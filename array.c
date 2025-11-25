#include <stdio.h>

float sum2(float, float);

void main()
{
    float x = 0, y, call, arr[10];
    int i;

    for(i = 0; i < 10; i++)
    {
        printf("enter number\n");
        scanf("%f", &arr[i]);
    }

    for(i = 0; i < 10; i++)
    {
        y = arr[i];
        call = sum2(x, y);
        x = call;
    }

    printf("The sum of these 10 numbers is: %d", call);
}

float sum2(float x, float y)
{
    float sum;
    sum = x + y;
    return sum;
}