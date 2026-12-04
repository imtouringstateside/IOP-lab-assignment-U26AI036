#include <stdio.h>
int main(void)
{
    int number, sum = 0;
    printf("Enter numbers (negative number to stop): ");
    scanf("%d", &number);
    while (number >= 0)
    {
        sum = sum + number;
        scanf("%d", &number);
    }
    printf("Sum = %d\\n", sum);
    return 0;
}