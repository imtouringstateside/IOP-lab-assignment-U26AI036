#include <stdio.h>

void checkEvenOdd(int n)
{
    if (n % 2 == 0)
        printf("%d is even.\n", n);
    else
        printf("%d is odd.\n", n);
}

int main(void)
{
    int number;

    printf("Enter an integer: ");
    scanf("%d", &number);

    checkEvenOdd(number);

    return 0;
}