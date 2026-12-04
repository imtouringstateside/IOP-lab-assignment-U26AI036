#include <stdio.h>
int main(void)
{
    int n, temp, digit, reverse = 0;
    printf("Enter a non-negative integer: ");
    scanf("%d", &n);
    temp = n;
    while (temp > 0)
    {
        digit = temp % 10;
        reverse = reverse * 10 + digit;
        temp = temp / 10;
    }
    printf("Reverse = %d\\n", reverse);
    return 0;
}