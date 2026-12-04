#include <stdio.h>

int main() {
    char s[200], *p;
    int withSpaces = 0, withoutSpaces = 0;

    printf("Enter a string: ");
    fgets(s, sizeof(s), stdin);

    for (p = s; *p != '\0' && *p != '\n'; p++) {
        withSpaces++;
        if (*p != ' ' && *p != '\t') {
            withoutSpaces++;
        }
    }

    printf("Length including spaces = %d\n", withSpaces);
    printf("Length excluding spaces = %d\n", withoutSpaces);

    return 0;
}