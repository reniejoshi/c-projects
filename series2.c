#include <stdio.h>

void main()
{
    int arr[20], i, x = 0, preNum = 1;

    for(i = 0; i < 20; i++)
    {
        arr[i] = x + preNum;
        preNum = x;
        x = arr[i];

    }

    for(i = 0; i < 20; i++)
    {
        printf("%d ", arr[i]);
    }
}