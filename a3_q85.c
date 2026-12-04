#include <stdio.h>

int main() {
    char str[100], oldCh, newCh;
    int i;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    printf("Character to replace: ");
    scanf(" %c", &oldCh);
    printf("New character: ");
    scanf(" %c", &newCh);

    for (i = 0; str[i] != '\0'; i++) {
        if (str[i] == oldCh) {
            str[i] = newCh;
        }
    }

    printf("Updated string: %s", str);
    return 0;
}