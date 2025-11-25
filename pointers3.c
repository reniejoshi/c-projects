#include <stdio.h>

void main()
{
    char *ptr, c, c2;
    
    printf("enter letter\n");
    scanf("%c", &c);

    ptr = &c;
    c2 = *ptr;

    printf("The address of c is: %p\nc is: %c\n", &c, c);
    printf("The address of c2 is: %p\nc2 is: %c\n", &c2, c2);
    printf("The address of ptr is: %p\nptr is: %p\n", &ptr, ptr);
    
}