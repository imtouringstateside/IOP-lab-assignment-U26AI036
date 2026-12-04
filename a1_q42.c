#include <stdio.h>
int main(void)
{
    int n, i, isPrime = 1;
    printf("Enter an integer: ");
    scanf("%d", &n);
    if (n <= 1)
        printf("%d is neither prime nor composite.\\n", n);
    else
    {
        for (i = 2; i <= n / 2; i++)
        {
            if (n % i == 0)
            {
                isPrime = 0;
                break;
            }
        }
        if (isPrime == 1)
            printf("Prime\\n");
        else
            printf("Composite\\n");
    }
    return 0;
}