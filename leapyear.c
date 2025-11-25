#include <stdio.h>

void main() {
    int year, x;
    int y;

    printf("Enter year: ");
    scanf("%d", &year);

    x = year % 4;
    y = year % 100;
    if ((x == 0) && (y != 0))
    {
        printf("You entered leap year\n");
    }
    else
    {
        printf("You did not enter leap year\n");
    }

}
