#include <stdio.h>

int main(void)
{
    int a[100], n, i, key, count = 0;

    printf("Enter number of elements (1 to 100): ");
    scanf("%d", &n);

    if (n < 1 || n > 100)
        return 0;

    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    printf("Enter the element to count: ");
    scanf("%d", &key);

    for (i = 0; i < n; i++)
    {
        if (a[i] == key)
            count++;
    }

    printf("%d occurs %d time(s).\n", key, count);
    return 0;
}