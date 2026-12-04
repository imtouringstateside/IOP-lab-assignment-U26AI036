#include <stdio.h>

void exchange(int *x, int *y)
{
    int temp;

    temp = *x;
    *x = *y;
    *y = temp;
}

int main(void)
{
    int x, y;

    printf("Enter two integers: ");
    scanf("%d %d", &x, &y);

    exchange(&x, &y);

    printf("After exchange: x = %d, y = %d\n", x, y);

    return 0;
}