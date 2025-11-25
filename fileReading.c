#include <stdio.h>

void main()
{
    FILE *pRead;
    char read[100];
    pRead = fopen("firstReading.dat", "r");

    if(pRead == NULL)
        printf("no");
    else
    {
        while(fgets(read, 100, pRead))
        {
            printf("\n%s", read);
        }
    }
}