#include <stdio.h>

int main() {
    FILE *fp;
    char filename[100];
    int ch, chars = 0, words = 0, lines = 0, inWord = 0, hasChar = 0, lastChar = '\n';

    printf("Enter file name: ");
    scanf("%99s", filename);

    fp = fopen(filename, "r");
    if (fp == NULL) {
        printf("Could not open file.\n");
        return 1;
    }

    while ((ch = fgetc(fp)) != EOF) {
        chars++;
        hasChar = 1;
        lastChar = ch;

        if (ch == '\n') {
            lines++;
        }

        if (ch == ' ' || ch == '\n' || ch == '\t' || ch == '\r') {
            inWord = 0;
        } else if (!inWord) {
            words++;
            inWord = 1;
        }
    }

    if (hasChar && lastChar != '\n') {
        lines++;
    }

    fclose(fp);
    printf("Characters = %d\nWords = %d\nLines = %d\n", chars, words, lines);
    return 0;
}