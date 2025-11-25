#include <stdio.h>

int numOfChar(char *);

void main()
{
    char str[45];
    printf("enter name\n");
    //fgets(str, sizeof(str), stdin);
    scanf("%s", str);
    
    printf("This name has %d letters", numOfChar(str));
    printf("\n%s", str);

}

int numOfChar(char str[])
{
    int i, j, numChar;

    for(i = 0; str[i] != '\0'; i++)
    {}
    
    for(j = 0; str[j] != '\0'; j++)
    {
        numChar = str[j];
        numChar = numChar - 32;
        str[j] = numChar;
    }

    str[j] = '\0';

    return i;
}