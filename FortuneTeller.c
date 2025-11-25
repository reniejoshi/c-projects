#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <time.h>

void main()
{
    int caseNum;
    srand(time(NULL));
    caseNum = (rand() % 10) + 1;

    switch(caseNum)
    {
        case 1:
            puts("You will have a good day.");
            break;
        case 2:
            puts("You will get a $1000.");
            break;
        case 3:
            puts("You will not know your fortune.");
            break;
        case 4:
            puts("You will get $2000...");
            sleep(2);
            puts("...and your sister will steal it.");
            break;
        case 5:
            puts("You will get a pet orangutan.");
            break;
        case 6:
            puts("You will have 100 children.");
            break;
        case 7:
            puts("You will get a cookie.");
            break;
        case 8:
            puts("You will go zip lining.");
            break;
        case 9:
            puts("You will go to Pluto.");
            break;
        case 10:
            puts("You will become a toliet cleaner.");
            break;
    }
}