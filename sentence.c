#include <stdio.h>

char toUpperCase(char);

void main()
{
    char str[50], userLetter;
    int i = 0, userNum = 0;

    printf("enter sentence\n");
    fgets(str, sizeof(str), stdin);
    printf("which letter do you want to count?\n");
    scanf("%c", &userLetter);

    while(i != str['\0'])
    {
        if(str[i] == ' ')
        {
            str[i] = '\n';
        }

        str[i] = toUpperCase(str[i]);

        if((str[i] == userLetter) || (str[i] == userLetter - 32) || (str[i] == userLetter + 32))
        {
            userNum = userNum + 1;
        }

        i = i + 1;
    }

    printf("%s\nThere are %d '%c's in this sentence", str, userNum, userLetter);
}

char toUpperCase(char x)
{
    if((x <= 122) && (x >= 97))
    {
        x = x - 32;
    }

    return x;
}