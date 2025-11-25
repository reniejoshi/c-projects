#include <stdio.h>

int isLeapYear(int userYear);

void main()
{
    int userYear1, userYear2, year;
    printf("enter two years  ex. 100 to 2023\n");
    scanf("%d to %d", &userYear1, &userYear2);

    year = userYear1;

    printf("The leap years between %d and %d are: ", userYear1, userYear2);

    while(year <= userYear2)
    {
        if(isLeapYear(year) == 1)
        {
            printf("%d ", year);
        }

        year = year + 1;
    }
}

int isLeapYear(int year)
{
    int check4, check100;

    check4 = year % 4;
    check100 = year % 100;

    if((check4 == 0) && (check100 != 0))
    {
        return 1;
    }
    else
    {
        return 0;
    }
}