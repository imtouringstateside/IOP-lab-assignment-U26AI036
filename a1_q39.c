#include <stdio.h>
int main(void)
{
    int n, i;
    double factorial = 1, sum = 0;
    printf("Enter N: ");
    scanf("%d", &n);
    for (i = 1; i <= n; i++)
    {
        factorial = factorial * i;
        sum = sum + (double)i / factorial;
    }
    printf("Sum = %.6f\\n", sum);
    return 0;
}