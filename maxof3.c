#include <stdio.h>

float max3(float, float, float);
float max2(float, float);
float min3(float, float, float);
float min2(float, float);

void main() {
    float x, y, z;
    printf("enter 3 numbers  ex. 1, 2, 3\n");
    scanf("%f, %f, %f", &x, &y, &z);
    printf("%f is the greatest number\n", max3(x, y, z));
    printf("%f is the smallest number", min3(x, y, z));
}

float min3(float x, float y, float z) {
    float s;

    s = min2(x, y);
    s = min2(s, z);
}

float min2(float a, float b) {
    float s;

    if(a < b) {
        s = a;
    }
    else {
        s = b;
    }

    return s;
}

float max3(float x, float y, float z) {
    float s;

    s = max2(x, y);
    s = max2(s, z);

    return s;
}

float max2(float a, float b) {
    float s;

    if(a > b) {
        s = a;
    }
    else {
        s = b;
    }

    return s;
}