#include <stdio.h>

int main() {
    char str[200];
    int i, chars = 0, words = 0, inWord = 0;

    printf("Enter a line of text: ");
    fgets(str, sizeof(str), stdin);

    for (i = 0; str[i] != '\0' && str[i] != '\n'; i++) {
        chars++;
        if (str[i] != ' ' && str[i] != '\t') {
            if (inWord == 0) {
                words++;
                inWord = 1;
            }
        } else {
            inWord = 0;
        }
    }

    printf("Total characters = %d\nTotal words = %d\n", chars, words);
    return 0;
}