#include <stdio.h>

int main()
{
    float basic, hra, da, other, gross;

    scanf("%f", &basic);
    scanf("%f", &hra);
    scanf("%f", &da);
    scanf("%f", &other);

    gross = basic + hra + da + other;

    printf("Gross Salary = %.2f\n", gross);

    return 0;
}