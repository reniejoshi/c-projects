#include <stdio.h>

char toUpperCase(char);

void main()
{
    char userChar1, userChar2, userChar3, userChar4, userChar5, correspond;

    printf("enter one name with five letters in lowercase\n");
    scanf("%c%c%c%c%c", &userChar1, &userChar2, &userChar3, &userChar4, &userChar5);

    printf("the corresponding uppercase name is: %c%c%c%c%c", toUpperCase(userChar1), toUpperCase(userChar2), toUpperCase(userChar3), toUpperCase(userChar4), toUpperCase(userChar5));

}

char toUpperCase(char low)
{
    int Ilow, Iup;
    char up;
    
    Ilow = low;
    Iup = Ilow - 32;
    up = Iup;
    return up;
}