#include <stdio.h>

long long factorial(int n)
{
    long long fact = 1;
    int i;

    for (i = 1; i <= n; i++)
        fact = fact * i;

    return fact;
}

int main(void)
{
    int n, r;
    long long result;

    printf("Enter n and r: ");
    scanf("%d %d", &n, &r);

    if (n < 0 || r < 0 || r > n || n > 20)
    {
        printf("Invalid input (use 0 <= r <= n <= 20).\n");
        return 0;
    }

    result = factorial(n) /
             (factorial(r) * factorial(n - r));

    printf("%dC%d = %lld\n", n, r, result);

    return 0;
}