#include <stdio.h>

void main () {

    float c, f;
    printf("Enter temperature in Celcius \n");
    scanf("%f", &c);

    f=(c*9/5)+32;
    printf("Value in Farheniet is: %f", f);

}