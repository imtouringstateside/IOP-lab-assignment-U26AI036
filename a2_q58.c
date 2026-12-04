#include <stdio.h>

int main(void)
{
    int a[100], n, i, key, found = 0;

    printf("Enter number of elements (1 to 100): ");
    scanf("%d", &n);

    if (n < 1 || n > 100)
        return 0;

    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    printf("Enter value to search: ");
    scanf("%d", &key);

    for (i = 0; i < n; i++)
    {
        if (a[i] == key)
        {
            printf("Found at position %d\n", i + 1);
            found = 1;
            break;
        }
    }

    if (found == 0)
        printf("Value not found.\n");

    return 0;
}