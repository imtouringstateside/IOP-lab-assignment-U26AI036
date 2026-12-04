#include <stdio.h>
#include <string.h>

int main() {
    char str[100], ch;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    printf("Enter character to find: ");
    scanf(" %c", &ch);

    if (strchr(str, ch) != NULL)
        printf("'%c' is present in the string.\n", ch);
    else
        printf("'%c' is NOT present in the string.\n", ch);

    return 0;
}