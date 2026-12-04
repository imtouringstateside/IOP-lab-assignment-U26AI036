#include <stdio.h>

int main(void)
{
    char text[200];
    int i = 0;

    printf("Enter a string: ");
    scanf(" %199[^\n]", text);

    while (text[i] != '\0')
        i++;

    printf("Length = %d\n", i);

    return 0;
}