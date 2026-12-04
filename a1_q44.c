#include <stdio.h>
int main(void)
{
    int units;
    float bill;
    printf("Enter electricity units consumed: ");
    scanf("%d", &units);
    if (units < 0)
        printf("Units cannot be negative.\\n");
    else if (units <= 200)
        bill = units * 0.50;
    else if (units >= 210 && units <= 400)
        bill = 100 + (units - 200) * 0.65;
    else if (units <= 600 && units >= 401)
        bill = 230 + (units - 400) * 0.80;
    else if (units > 600)
        bill = 425 + (units - 600) * 125;
    else
        bill = -1;
    if (units >= 0 && bill >= 0)
        printf("Amount to be paid = Rs. %.2f\\n", bill);
    else if (units >= 0)
        printf("The PDF does not specify a tariff for 201-209 units.\\n");
    return 0;
}