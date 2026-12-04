#include <stdio.h>

int main() {
    char s[300], *p;
    int words = 0, inWord = 0;

    printf("Enter a line: ");
    fgets(s, sizeof(s), stdin);

    for (p = s; *p != '\0' && *p != '\n'; p++) {
        if (*p != ' ' && *p != '\t') {
            if (!inWord) {
                words++;
                inWord = 1;
            }
        } else {
            inWord = 0;
        }
    }

    printf("Number of words = %d\n", words);
    return 0;
}