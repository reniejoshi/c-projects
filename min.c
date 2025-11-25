#include <stdio.h>

void main() {
    float inputValue;
    float minValue = 3.402823466E+38;
    int i;

    do
    {
        printf("Your number: ");
        i = scanf(" %f", &inputValue);

        if (i == 0) {
            printf("The smallest value is: %f", inputValue);
            break;
        }

        if (inputValue < minValue) {
            minValue = inputValue;
        }

    } while (i == 1);
}