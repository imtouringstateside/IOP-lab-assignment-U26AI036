#include <stdio.h>
int main(void)
{
    int n, i, oddSum = 0, evenSum = 0;
    printf("Enter N: ");
    scanf("%d", &n);
    for (i = 1; i <= n; i++)
    {
        if (i % 2 == 0)
            evenSum = evenSum + i;
        else
            oddSum = oddSum + i;
    }
    printf("Sum of even numbers = %d\\n", evenSum);
    printf("Sum of odd numbers = %d\\n", oddSum);
    return 0;
}