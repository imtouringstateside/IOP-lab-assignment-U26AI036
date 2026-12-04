#include <stdio.h>
int main(void)
{
    int n, sum;
    printf("Enter a non-negative integer: ");
    scanf("%d", &n);
    while (n >= 10)
    {
        sum = 0;
        while (n > 0)
        {
            sum = sum + n % 10;
            n = n / 10;
        }
        n = sum;
    }
    printf("Single digit sum = %d\\n", n);
    return 0;
}