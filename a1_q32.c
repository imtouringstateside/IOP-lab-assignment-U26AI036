#include <stdio.h>
int main(void)
{
    int n, i, value, max, secondMax;
    printf("How many numbers? ");
    scanf("%d", &n);
    if (n < 2)
    {
        printf("Enter at least two numbers.\\n");
        return 0;
    }
    printf("Enter number 1: ");
    scanf("%d", &max);
    printf("Enter number 2: ");
    scanf("%d", &value);
    if (value > max)
    {
        secondMax = max;
        max = value;
    }
    else
        secondMax = value;
    for (i = 3; i <= n; i++)
    {
        printf("Enter number %d: ", i);
        scanf("%d", &value);
        if (value > max)
        {
            secondMax = max;
            max = value;
        }
        else if (value > secondMax)
            secondMax = value;
    }
    printf("Maximum = %d\\nSecond maximum = %d\\n", max, secondMax);
    return 0;
}