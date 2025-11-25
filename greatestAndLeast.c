#include <stdio.h>

void main()
{
    int i;
    float arr[10], lesser, greater, average, preAv;

    for(i = 0; i < 10; i++)
    {
        printf("enter number\n");
        scanf("%f", &arr[i]);
    }

    lesser = arr[0];
    greater = arr[0];

    for(i = 0; i < 9; i++)
    {
        if(lesser > arr[i + 1])
        {
            lesser = arr[i + 1];
        }
        if(greater < arr[i + 1])
        {
            greater = arr[i + 1];
        }
    }

    preAv = 0;

    for(i = 0; i < 10; i++)
    {
        average = preAv + arr[i] / 10;
        preAv = average;
    }

    printf("The smallest number is: %f\nThe greatest number is: %f\nThe average is: %f", lesser, greater, average);
}