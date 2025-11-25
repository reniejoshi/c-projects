#include <stdio.h>

void main()
{
    char str[45], consecutive = ' ';
    int i = 0;

    printf("enter word\n");
    fgets(str, sizeof(str), stdin);

    while(str[i] != '\0')
    {
        if(str[i] == str[i + 1])
        {
            consecutive = str[i];
            printf("The consecutive letter is: %c", consecutive);
        }

        i = i + 1;
    }

    if(consecutive == ' ')
    {
        printf("This word does not have a consecutive letter");
    }
}