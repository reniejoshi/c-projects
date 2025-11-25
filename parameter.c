#include <stdio.h>

int z(int, int);

void main() {
    int a, b, s;

    printf("enter two integers seperated by a space  ex. 1 2\n");
    scanf("%d %d", &a, &b);

    printf("%d is the the smaller integer", z(a, b));
}

int z(int x, int y)
{
    if(x < y) {
        return x;
        printf("Hello X");
    }
    else {
        return y;
        printf("Hello Y");
    }
}