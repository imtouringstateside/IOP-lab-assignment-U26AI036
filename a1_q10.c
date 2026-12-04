#include <stdio.h>

int main()
{
    float m, p, c, e, cm;

    scanf("%f", &m);
    scanf("%f", &p);
    scanf("%f", &c);
    scanf("%f", &e);

    cm = m / 2.0 + p / 2.0 + c / 2.0 + e;

    printf("Cut-off mark = %.2f\n", cm);

    return 0;
}