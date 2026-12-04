#include <stdio.h>
int main(void)
{
    int n, i, value, max, min;
    printf("How many numbers? ");
    scanf("%d", &n);
    if (n <= 0)
    {
        printf("Enter at least one number.\\n");
        return 0;
    }
    printf("Enter number 1: ");
    scanf("%d", &value);
    max = value;
    min = value;
    for (i = 2; i <= n; i++)
    {
        printf("Enter number %d: ", i);
        scanf("%d", &value);
        if (value > max)
            max = value;
        if (value < min)
            min = value;
    }
    printf("Maximum = %d\\nMinimum = %d\\n", max, min);
    return 0;
}