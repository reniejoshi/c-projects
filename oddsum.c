#include <stdio.h>

int sum2(int, int), product2(int, int);

void main()
{
    int userNum, oddNumber = -1, oddNumberSum = 0, oddNumberProduct = 1, i = 1;

    printf("enter number\n");
    scanf("%d", &userNum);

    printf("The odd numbers are: ");

    while(i <= userNum)
    {
        oddNumber = sum2(oddNumber, 2);
        printf("%d ", oddNumber);

        oddNumberSum = sum2(oddNumberSum, oddNumber);

        oddNumberProduct = product2(oddNumberProduct, oddNumber);

        i = i + 1;
    }

    printf("\nThe sum of these %d odd numbers is: %d", userNum, oddNumberSum);
    printf("\nThe product of these %d odd numbers is: %d", userNum, oddNumberProduct);
}

int sum2(int x, int y)
{
    int sum;

    sum = x + y;

    return sum;
}

int product2(int x, int y)
{
    int product;

    product = x * y;

    return product;
}