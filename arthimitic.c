#include <stdio.h>

void main()
{
    int n;
    float an, d, a1, a2, sum, part2, step1, step2, step3, step4, add;
    
    printf("enter the first two numbers of the arthimitic sequence  ex. 1 2\n");
    scanf("%f %f", &a1, &a2);
    printf("enter the term number to find the value of\n");
    scanf("%d", &n);
    printf("enter the number of terms to be added\n");
    scanf("%f", &add);
    printf("\n");

    d = a2 - a1;
    an = d*n - d + a1;
    printf("Number %d of the sequence is: %f\n", n, an);

    step1 = 2 * a1;
    step2 = d * add;
    step3 = step1 + step2;
    step4 = add / 2;
    part2 = step3 - d;
    sum = step4 * part2;
    printf("The sum of the first %f numbers of the sequence is: %f", add, sum);
}