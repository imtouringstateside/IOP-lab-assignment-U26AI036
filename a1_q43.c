#include <stdio.h>
int main(void)
{
    float sales, commission;
    printf("Enter sales amount: ");
    scanf("%f", &sales);
    if (sales < 0)
        printf("Sales amount cannot be negative.\\n");
    else if (sales <= 500)
        commission = sales * 0.05;
    else if (sales <= 2000)
        commission = 35 + (sales - 500) * 0.10;
    else if (sales <= 5000)
        commission = 185 + (sales - 2000) * 0.12;
    else
        commission = sales * 0.125;
    if (sales >= 0)
        printf("Commission = Rs. %.2f\\n", commission);
    return 0;
}