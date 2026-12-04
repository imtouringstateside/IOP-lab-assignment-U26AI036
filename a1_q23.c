#include <stdio.h>
int main(void)
{
    double base, result = 1;
    int exponent, i;
    printf("Enter base and non-negative integer exponent: ");
    scanf("%lf%d", &base, &exponent);
    if (exponent < 0) {printf("Please enter a non-negative exponent.\n"); }
    else
    { for (i = 1; i <= exponent; i++)
            result = result * base;
        printf("Result = %.2f\\n", result); }

        
    return 0;
}