#include <stdio.h>
#include <time.h>
#include <string.h>
#include <unistd.h>

/*void main()
{
    time_t tictoc;
    time(&tictoc);
    printf("%ld seconds have passed since the Unix epoch.\n", tictoc);
    printf("The Unix epoch began at midnight on 1 Jan. 1970.\n");
    printf("The Unix epoch calender will become invalid on 19 Jan. 2038 due to its data type's range.\n");
    printf("It will reset to Friday, 13 Dec. 1901.\n");
}*/

/*void main()
{
    time_t tictoc;
    time(&tictoc);
    printf("To be prescise, right now is %s\n", ctime(&tictoc));
}*/

void main()
{
    time_t tictoc;
    struct tm *today;

    time(&tictoc);
    char day[7];
    today = localtime(&tictoc);

    if(today->tm_wday == 0)
    {
        strcpy(day, "Sun");
    }
    if(today->tm_wday == 1)
    {
        strcpy(day, "Mon");
    }
    if(today->tm_wday == 2)
    {
        strcpy(day, "Tues");
    }
    if(today->tm_wday == 3)
    {
        strcpy(day, "Wednes");
    }
    if(today->tm_wday == 4)
    {
        strcpy(day, "Thurs");
    }
    if(today->tm_wday == 5)
    {
        strcpy(day, "Fri");
    }
    if(today->tm_wday == 6)
    {
        strcpy(day, "Satur");
    }

    printf("Today is %sday %d/%d/%d\n", day, today->tm_mon + 1, today->tm_mday, today->tm_year + 1900);
    sleep(10);
    
    if(today->tm_hour > 12)
    {
        today->tm_hour = today->tm_hour - 12;
        printf("The time is %d:%d:%d P.M.", today->tm_hour, today->tm_min, today->tm_sec);
    }
    else
        printf("The time is %d:%d:%d A.M.", today->tm_hour, today->tm_min, today->tm_sec);
}

/*void main()
{
    time_t current, previous;
    float delay = 0;
    char yes[4];
    int i, try;

    puts("Get...");
    sleep(1);
    puts("set...");
    sleep(1);
    puts("wait, no\n");
    sleep(2);
    puts("Okay, okay. Here we go again!\n");
    puts("Get...");
    sleep(1);
    puts("set...");
    sleep(1);
    puts("Not again! One more try...\n");
    sleep(1);
    puts("Get...");
    sleep(1);
    puts("set...");
    sleep(1);
    puts("\nOops. Sorry. How many tries will you give me?");
    scanf("%d", &try);

    if(try == 0)
    {
        puts("Awww...");
        puts("Okay, fine. Goodbye.\n");
        return;
    }

    for(i = 1; i < try; i++)
    {
        puts("Get...");
        sleep(1);
        puts("set...");
        sleep(1);
        puts("..Oops\n");
    }

    puts("Get...");
    sleep(1);
    puts("set...");
    sleep(1);

    time(&previous);
    puts("GO!");
    sleep(1);

    while(delay < 3)
    {
        time(&current);
        delay = difftime(current, previous);
        puts("Run...");
    }

    puts("Finish line!");
    sleep(1);
    printf("I ran that race in %f seconds! I'm fast, right?\n", delay);
    scanf("%s", yes);

    if(yes[0] == 'y')
        puts("\n:)\n");
    if(yes[0] == 'n')
        puts("\nAwww. :(\n");
}*/