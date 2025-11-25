#include <stdio.h>

void main() {
    float x, y, z;
    printf("enter value of one angle\n");
    scanf("%f", &x);
    printf("enter value of another angle\n");
    scanf("%f", &y);

    z = 180 - x - y;

    printf("value of third angle is: %f", z);
    
}