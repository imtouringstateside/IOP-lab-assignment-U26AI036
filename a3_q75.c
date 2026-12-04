#include <stdio.h>

int main(void)
{
    char first[200], second[100];
    int i = 0, j = 0;

    printf("Enter first string: ");
    scanf(" %199[^\n]", first);

    printf("Enter second string: ");
    scanf(" %99[^\n]", second);

    while (first[i] != '\0')
        i++;

    while (second[j] != '\0')
    {
        first[i] = second[j];
        i++;
        j++;
    }

    first[i] = '\0';

    printf("Concatenated string: %s\n", first);

    return 0;
}