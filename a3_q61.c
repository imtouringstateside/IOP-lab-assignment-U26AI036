#include <stdio.h>

int isPalindrome(int n)
{
    int original = n, reverse = 0, digit;

    if (n < 0)
        return 0;

    while (n > 0)
    {
        digit = n % 10;
        reverse = reverse * 10 + digit;
        n = n / 10;
    }

    return original == reverse;
}

int main(void)
{
    int number;

    printf("Enter a non-negative integer: ");
    scanf("%d", &number);

    if (isPalindrome(number))
        printf("Palindrome number.\n");
    else
        printf("Not a palindrome number.\n");

    return 0;
}