#include <stdio.h>

void main()
{
    char name[100];
    int age;

    printf("Enter age\n");
    scanf("%d", &age);
    while((getchar()) != '\n'); //This will consume the '\n' char
    printf("Enter name\n");
    scanf ("%[^\n]%*c", name);
    printf("Name: %s\n", name);
    printf("Age: %d", age);

    return;

    //alternative option
    printf("Enter age\n");
    scanf("%d", &age);
    getchar();
    printf("Enter name\n");
    fgets(name, 100, stdin);
    printf("Name: %s", name);
    printf("Age: %d", age);
}