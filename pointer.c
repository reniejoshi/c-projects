#include <stdio.h>

void swap(int *, int *);

void main()
{
    int x, y, *ptrX = &x, *ptrY = &y;
    
    printf("enter number\n");
    scanf("%d", &x);
    printf("enter number\n");
    scanf("%d", &y);

    swap(ptrX, ptrY);

    printf("After swap, first number is %d and second number is %d", *ptrX, *ptrY);
}

void swap(int *ptrX, int *ptrY)
{
    int *ptr;

    *ptr = *ptrX;
    *ptrX = *ptrY;
    *ptrY = *ptr;
}