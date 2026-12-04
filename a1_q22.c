#include <stdio.h>
int main(void)
{
    int n, i;
    unsigned long long factorial = 1;
    printf("Enter a non-negative integer: ");
    scanf("%d", &n);
    if (n < 0){ printf("Factorial is not defined for negative integers.\\n");}
    else
    { for (i = 1; i <= n; i++)
            factorial = factorial * i;
        printf("%d! = %llu\\n", n, factorial);}

        
    return 0;
}