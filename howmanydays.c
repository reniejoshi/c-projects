#include <stdio.h>

void main(){
    int year, x, y;
    printf("enter year\n");
    scanf("%d", &year);

    x = year % 4;
    y = year % 100;

    if(x == 0 && y != 0){
        printf("The year %d has 366 days", year);
    }

    else{
        printf("The year %d has 365 days", year);
    }

    
}