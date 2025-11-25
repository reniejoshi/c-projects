#include <stdio.h>

void main(){
    float x, y, z;
    printf("enter one value\n");
    scanf("%f", &x);
    printf("enter a second value\n");
    scanf("%f", &y);
    printf("enter a third value\n");
    scanf("%f", &z);

    if(x<y && x<z){
        printf("the smallest of the three values is: %f", x);
    }

    if(y<z && y<x){
        printf("the smallest of the three values is: %f", y);
    }

    if(z<x && z<y){
    printf("the smallest of the three values is: %f", z);
    }
}