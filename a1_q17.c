#include <stdio.h>
int main(void)
{
    int a, b, c;
    printf("Enter three integers: ");
    scanf("%d%d%d", &a, &b, &c);
    if (a >= b && a >= c)
        printf("Maximum = %d\\n", a);
    else if (b >= a && b >= c)
        printf("Maximum = %d\\n", b);
    else
        printf("Maximum = %d\\n", c);
    return 0;
}