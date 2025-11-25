#include <stdio.h>

void main(){
    float a, b, t1, t2;

    printf("enter one number\n");
    scanf("%f", &a);
    printf("enter a second number\n");
    scanf("%f", &b);

    t1 = a;
    a = b;
    b = t1;

    printf("%f, %f", a, b);
}