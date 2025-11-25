#include <stdio.h>

void modify(char *);
void modify2(char *);

void main()
{
    char x, y, *ptr;

    printf("enter character\n");
    scanf("%c", &x);
    
    ptr = &x;
    y = *ptr;

    printf("address of x: %p\nvalue of x: %c", &x, x);
    printf("\naddress of y: %p\nvalue of y: %c", &y, y);
    printf("\naddress of p: %p\nvalue of p: %p", &ptr, ptr);

    modify(ptr);

    printf("\n\n\naddress of x: %p\nvalue of x: %c", &x, x);
    printf("\naddress of y: %p\nvalue of y: %c", &y, y);
    printf("\naddress of p: %p\nvalue of p: %p", &ptr, ptr);

    modify(&x);

    printf("\n\n\naddress of x: %p\nvalue of x: %c", &x, x);
    printf("\naddress of y: %p\nvalue of y: %c", &y, y);
    printf("\naddress of p: %p\nvalue of p: %p", &ptr, ptr);
}

void modify(char *ptr)
{
    int mod;
    mod = *ptr - 32;
    *ptr = mod;
}

void modify2(char *x)
{
    *x = *x - 31;
}