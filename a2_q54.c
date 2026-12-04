#include <stdio.h>

int main(void)
{
    int a[3][3], i, j;

    printf("Enter 9 matrix elements:\n");
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
            scanf("%d", &a[i][j]);
    }

    printf("Transpose of the matrix:\n");
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
            printf("%d ", a[j][i]);

        printf("\n");
    }

    return 0;
}