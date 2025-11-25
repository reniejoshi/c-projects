#include <stdio.h>

void main() {
    float w, x, y, z, s1, s2, s3, s4, t;

    printf("enter four numbers  ex. 1, 2, 3, 4\n");
    scanf("%f, %f, %f, %f", &w, &x, &y, &z);

    s1 = w;
    s2 = x;
    s3 = y;
    s4 = z;

    if(s1 < s2) {
        printf("%f is less than %f\n", s1, s2);
    }
    else {
        t = s1;
        s1 = s2;
        s2 = t;
    }

    if(s2 < s3) {
        printf("%f is less than %f\n", s2, s3);
    }
    else {
        t = s2;
        s2 = s3;
        s3 = t;
    }

    if(s3 < s4) {
        printf("%f is less than %f\n", s3, s4);
    }
    else {
        t = s3;
        s3 = s4;
        s4 = t;
    }

    if(s1 < s2) {
        printf("%f is less than %f\n", s1, s2);
    }
    else {
        t = s1;
        s1 = s2;
        s2 = t;
    }

    if(s2 < s3) {
        printf("%f is less than %f\n", s2, s3);
    }
    else {
        t = s2;
        s2 = s3;
        s3 = t;
    }

    if(s1 < s2) {
        printf("%f is less than %f\n", s1, s2);
    }
    else {
        t = s1;
        s1 = s2;
        s2 = t;
    }

    printf("%f, %f, %f, %f", s1, s2, s3, s4);
}