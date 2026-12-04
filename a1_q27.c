#include <stdio.h>
int main(void)
{
    int n, i, isPrime = 1;
    printf("Enter an integer: ");
    scanf("%d", &n);
    if (n < 2)
        isPrime = 0;
    for (i = 2; i <= n / 2 && isPrime == 1; i++)
    {
        if (n % i == 0)
            isPrime = 0;
    }
    if (isPrime == 1)
        printf("Prime number\\n");
    else
        printf("Not a prime number\\n");
    return 0;
}