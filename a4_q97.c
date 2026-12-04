#include <stdio.h>

int main() {
    char s[200], *p;
    int count = 0;

    printf("Enter a string: ");
    fgets(s, sizeof(s), stdin);

    for (p = s; *p != '\0'; p++) {
        char c = *p;
        if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u' ||
            c == 'A' || c == 'E' || c == 'I' || c == 'O' || c == 'U') {
            count++;
        }
    }

    printf("Number of vowels = %d\n", count);
    return 0;
}