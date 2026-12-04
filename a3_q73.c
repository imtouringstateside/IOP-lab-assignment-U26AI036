#include <stdio.h>

int main(void)
{
    char source[200], copy[200];
    int i = 0;

    printf("Enter a string: ");
    scanf(" %199[^\n]", source);

    while (source[i] != '\0')
    {
        copy[i] = source[i];
        i++;
    }

    copy[i] = '\0';

    printf("Copied string: %s\n", copy);

    return 0;
}