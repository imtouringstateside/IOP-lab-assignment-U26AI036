#include <stdio.h>
int main(void)
{
    int n, original, temp, digit, sum = 0;
    printf("Enter a non-negative integer: ");
    scanf("%d", &n);
    original = n;
    temp = n;
    while (temp > 0)
    {
        digit = temp % 10;
        sum = sum + digit * digit * digit;
        temp = temp / 10;
    }
    if (sum == original)
        printf("Armstrong number (3-digit rule)\\n");
    else
        printf("Not an Armstrong number (3-digit rule)\\n");
    return 0;
}