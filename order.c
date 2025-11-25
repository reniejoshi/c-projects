#include <stdio.h>

void main(){
    float x, y, z, s1, s2, s3, t;

    printf("enter one number\n");
    scanf("%f", &x);
    printf("enter a second number\n");
    scanf("%f", &y);
    printf("enter a third number\n");
    scanf("%f", &z);

    s1 = x;
    s2 = y;
    s3 = z;

    if(s1 < s2) {
        printf("s1: %f is less than s2: %f\n", s1, s2);
    }
    else {
        t = s1;
        s1 = s2;
        s2 = t;
    }

    if(s2 < s3) {
        printf("s2: %f is less than s3: %f\n", s2, s3);
    }

    else {
        t = s2;
        s2 = s3;
        s3 = t;
    }

    if(s2 < s1) {
        t = s2;
        s2 = s1;
        s1 = t;
    }

    else {
        printf("s1: %f is less than s2: %f\n", s1, s2);
    }

    printf("s1: %f, s2: %f, s3: %f\n", s1, s2, s3);
}