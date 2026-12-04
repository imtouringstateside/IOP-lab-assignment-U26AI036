#include <stdio.h>

int main(void)
{
    int n, i, x, max, second;
    int hasSecond = 0;

    printf("Enter how many numbers: ");
    scanf("%d", &n);

    if (n < 2)
    {
        printf("Enter at least two numbers.\n");
        return 0;
    }

    printf("Enter number 1: ");
    scanf("%d", &x);
    max = x;

    for (i = 2; i <= n; i++)
    {
        printf("Enter number %d: ", i);
        scanf("%d", &x);

        if (x > max)
        {
            second = max;
            max = x;
            hasSecond = 1;
        }
        else if (x < max && (!hasSecond || x > second))
        {
            second = x;
            hasSecond = 1;
        }
    }

    if (hasSecond)
        printf("Maximum = %d\nSecond maximum = %d\n", max, second);
    else
        printf("All numbers are equal; no distinct second maximum.\n");

    return 0;
}