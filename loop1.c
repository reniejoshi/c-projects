#include <stdio.h>

void main() {
    char userchoice;
    float x, m=-1.175494351e-38F;
    
    printf("Do you want to enter a number? y or n: ");
    scanf(" %c", &userchoice);

    while(userchoice == 'y') {
        printf("Enter number: ");
        scanf("%f", &x);

        if (x > m) {
            m = x;
        }

        printf("Do you want to enter a number? y or n: ");
        scanf(" %c", &userchoice);

        if (userchoice == 'n') {
            printf("The greatest number is: %f", m);
        }
    }
}