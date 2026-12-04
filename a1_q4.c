#include <stdio.h>

int main()
{
    float f, c;

    scanf("%f", &f);

    c = (f - 32) * 5.0 / 9.0;

    printf("Temperature in Centigrade = %.2f\n", c);

    return 0;
}