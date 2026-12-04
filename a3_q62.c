#include <stdio.h>
#include <math.h>

int isArmstrong(int n)
{
    int original = n, temp = n, digits = 0, digit;
    int sum = 0;

    if (n < 0)
        return 0;

    if (n == 0)
        digits = 1;

    while (temp > 0)
    {
        digits++;
        temp = temp / 10;
    }

    temp = n;

    while (temp > 0)
    {
        digit = temp % 10;
        sum = sum + (int)pow(digit, digits);
        temp = temp / 10;
    }

    return sum == original;
}

int main(void)
{
    int number;

    printf("Enter a non-negative integer: ");
    scanf("%d", &number);

    if (isArmstrong(number))
        printf("Armstrong number.\n");
    else
        printf("Not an Armstrong number.\n");

    return 0;
}