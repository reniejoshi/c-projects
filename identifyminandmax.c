#include <stdio.h>

void main() {
    float x, l = 3.402823466E+38, g = -1.175494351e-38F;
    int i;

    do {
        printf("enter your number\n");
        i = scanf(" %f", &x);

        if(x < l) {
            l = x;
        }
    

        if(x > g) {
            g = x;
        }
    
    } while(i == 1);

    if(i != 1) {
            printf("The smallest number is %f. The greatest number is %f.", l, g);
    }
}