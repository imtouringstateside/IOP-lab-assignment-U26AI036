#include <stdio.h>
int main(void)
{
    int n, i;
    printf("Enter limit N: ");
    scanf("%d", &n);
    for (i = 1; i * i <= n; i++)
        printf("%d ", i * i);
    printf("\\n");
    return 0;
}