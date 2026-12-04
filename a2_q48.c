#include <stdio.h>

int main(void)
{
    int a[10], b[10], temp;
    int i;

    printf("Enter 10 elements for array A:\n");
    for (i = 0; i < 10; i++)
        scanf("%d", &a[i]);

    printf("Enter 10 elements for array B:\n");
    for (i = 0; i < 10; i++)
        scanf("%d", &b[i]);

    for (i = 0; i < 10; i++)
    {
        temp = a[i];
        a[i] = b[i];
        b[i] = temp;
    }

    printf("Array A after swapping:\n");
    for (i = 0; i < 10; i++)
        printf("%d ", a[i]);

    printf("\nArray B after swapping:\n");
    for (i = 0; i < 10; i++)
        printf("%d ", b[i]);

    printf("\n");
    return 0;
}