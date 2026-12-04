#include <stdio.h>

int readAndFindMax(int a[], int n)
{
    int i, max;

    for (i = 0; i < n; i++)
    {
        printf("Enter element %d: ", i + 1);
        scanf("%d", &a[i]);
    }

    max = a[0];

    for (i = 1; i < n; i++)
    {
        if (a[i] > max)
            max = a[i];
    }

    return max;
}

int main(void)
{
    int a[100], n, maximum;

    printf("Enter number of elements (1 to 100): ");
    scanf("%d", &n);

    if (n < 1 || n > 100)
        return 0;

    maximum = readAndFindMax(a, n);

    printf("Maximum = %d\n", maximum);

    return 0;
}