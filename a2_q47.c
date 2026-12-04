#include <stdio.h>

int main(void)
{
    int a[10], b[10], sum[10];
    int i;

    printf("Enter 10 elements for the first array:\n");
    for (i = 0; i < 10; i++)
        scanf("%d", &a[i]);

    printf("Enter 10 elements for the second array:\n");
    for (i = 0; i < 10; i++)
        scanf("%d", &b[i]);

    for (i = 0; i < 10; i++)
        sum[i] = a[i] + b[i];

    printf("Result array:\n");
    for (i = 0; i < 10; i++)
        printf("%d ", sum[i]);

    printf("\n");
    return 0;
}