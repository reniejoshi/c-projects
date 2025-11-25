#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <unistd.h>

/*void main()
{
    char *str1 = "1134.34", *str2 = "1134";
    float convert1;
    int convert2;

    printf("\nString 1 is \"%s\"", str1);
    printf("\nString 2 is \"%s\"", str2);

    convert1 = atof(str1);
    convert2 = atoi(str2);

    printf("\nConverted string 1 is %.2f", convert1);
    printf("\nConverted string 2 is %d", convert2);
}*/

//produces invalid results
/*void main()
{
    char *str1 = "1134.34", *str2 = "1134";

    printf("\nSum of strings is %d", *str1 + *str2);
}*/

/*void main()
{
    char *str1 = "1134.34", *str2 = "1134";
    
    printf("\nSum of strings is %f", atof(str1) + atoi(str2));
}*/

/*void main()
{
    char name[100];

    puts("Enter full name");
    scanf("%[^\n]%*c", name);
    printf("%s has %d letters\n", name, strlen(name) - 1);
}*/

/*void convert_lower(char *);
void convert_upper(char *);

void main()
{
    char full[100], first[50], last[50];

    puts("Enter full name");
    scanf("%[^\n]%*c", full);
    sscanf(full, "%s %s", first, last);

    convert_lower(first);
    convert_upper(last);
}

void convert_lower(char first[50])
{
    int i;
    for(i = 0; first[i] != '\0'; i++)
    {
        if(first[i] <= 90)
            first[i] = tolower(first[i]);
    
    }
    printf("%s ", first);
}

void convert_upper(char last[50])
{
    int i;
    for(i = 0; last[i] != '\0'; i++)
    {
        if(last[i] >= 97)
            last[i] = toupper(last[i]);
    }
    printf("%s", last);
}*/

/*void main()
{
    char full[100], dog[100], cat[100], yes[4];

    dog[0] = '\0';
    cat[0] = '\0';

    puts("Enter full name");
    scanf("%[^\n]%*c", full);
    
    printf("\nWould you like to name your new dog %s?\n", strcpy(dog, full));
    scanf("%s", &yes);
    if(yes[0] == 'y')
    {
        printf("%s will be delievered by the next Amazon truck.\n", dog);
        sleep(4);
        puts("Look out your window! There she is!\n");
        strcpy(dog, "yes");
    }
    if(yes[0] == 'n')
        printf("Order canceled. %s will not be delievered to your house.\n\n", dog);

    sleep(3);

    printf("\nWould you like to name your new cat %s?\n", strcpy(cat, full));
    scanf("%s", &yes);
    if(yes[0] == 'y')
    {
        printf("%s will be delievered by the next Amazon truck.\n", cat);
        sleep(4);
        puts("Look out your window! There he is!\n");
        strcpy(cat, "yes");
    }
    if(yes[0] == 'n')
        printf("Order canceled. %s will not be delievered to your house.\n\n", cat);

    sleep(3);

    if(dog[0] == 'y')
        {
            strcpy(dog, full);
            printf("Enjoy living with %s! She sure is a good dog!\n", dog);
        }
    else
        printf("We hope you will consider purchasing a dog.\n");

    if(cat[0] == 'y')
        {
            strcpy(cat, full);
            printf("Try to enjoy living with %s! He sure is a bad cat!\n", cat);
        }
    else
        printf("Good thing you didn't purchase a cat! That was a bad cat!\n");
}*/

void call(char *, char *, char *);

void main()
{
    char name[99], first[50], last[50], phone[13], yes[4];

    puts("\nEnter full name");
    scanf("%[^\n]%*c", name);
    puts("Enter phone number");
    scanf("%s", &phone);
    printf("\nTelephone Book:\n%s\n\n", strcat(name, phone));
    sscanf(name, "%s %s", first, last);
    sleep(3);
    printf("Do you want to call %s today?\n", first);
    scanf("%s", &yes);

    if(yes[0] == 'y')
    {
        call(first, phone, yes);
        return;
    }
    else
    {
        printf("Do you want to call %s tomorrow?\n", first);
        scanf("%s", &yes);
        if(yes[0] == 'y')
        {
            call(first, phone, yes);
            return;
        }
        else
        {
            printf("Do you want to call %s day after tomorrow?\n", first);
            scanf("%s", &yes);
            if(yes[0] == 'y')
            {
                call(first, phone, yes);
                return;
            }
            else
            {
                printf("Do you want to call %s day after day after tomorrow?\n", first);
                scanf("%s", &yes);
                if(yes[0] == 'y')
                {
                    call(first, phone, yes);
                    return;
                }
                else
                {
                    printf("Do you want to call %s day after day after day after tomorrow?\n", first);
                    scanf("%s", &yes);
                    if(yes[0] == 'y')
                    {
                        call(first, phone, yes);
                        return;
                    }
                    else
                    {
                        printf("Do you want to call %s day after day after day after day after tomorrow?\n", first);
                        scanf("%s", &yes);
                        if(yes[0] == 'y')
                        {
                            call(first, phone, yes);
                            return;
                        }
                        else
                        {
                            printf("Do you want to call %s day after day after day day after after day after tomorrow?\n", first);
                            scanf("%s", &yes);
                            if(yes[0] == 'y')
                            {
                                call(first, phone, yes);
                                return;
                            }
                            else
                            {
                                printf("I'm calling %s.\n", first);
                                call(first, phone, yes);
                            }
                        }
                    }
                }
            }
        }
    }

}

void call(char first[100], char phone[13], char yes[4])
{
    char yourName[100];
    int i;
    
    printf("Dialing %s...\n", phone);

    for(i = 1; i <= 20; i++)
    {
        puts("ring...");
        sleep(1);
    }

    if(yes[0] == 'n')
    {
        printf("%s didn't pick up. :(", first);
        return;
    }

    printf("\nHello.\nI'm %s.\nWho is this?\n", first);
    scanf("%s", &yourName);
    printf("\nHello, %s.\n", yourName);
    puts("Do I know you?");
    scanf("%s", &yes);

    if(yes[0] == 'y')
        puts("No, I don't, little stranger! :(");
    if(yes[0] == 'n')
        puts("Yes, I do, my BFF! :)");

    sleep(3);


    puts("Are you having a good day?");
    scanf("%s", &yes);

    if(yes[0] == 'y')
    {
        puts("Well, I'm not.");
        sleep(2);
        puts("Goodbye.");
        sleep(3);
        puts("\nNo, badbye.");
    }
    else
    {
        puts("I know why!");
        sleep(1);
        puts("It's nighttime!");
        sleep(1);
        puts("Good night.");
    }
}

/*void main()
{
    char *first, *second;

    puts("Enter letter");
    scanf("%s", &first);
    puts("Enter letter");
    scanf("%s", &second);

    if(strcmp(first, second) < 0)
        printf("\nIn the alphabet, letter %s comes before letter %s", first, second);
    if(strcmp(second, first) > 0)
        printf("\nIn the alphabet, letter %s comes after letter %s", second, first);
    if(strcmp(first, second) == 0)
        printf("In the alphabet, letter %s and letter %s have the same position", first, second);
}

/*void main()
{
    char sentence[1000], letter[3];

    puts("Enter sentence");
    scanf("%[^\n]%*c", sentence);
    puts("Enter letter");
    scanf("%s", letter);

    if(strstr(sentence, letter) != NULL)
        printf("This sentence has the letter '%s'!\n", letter);
    else
        printf("This sentence does not have the letter '%s'!\n", letter);
}*/