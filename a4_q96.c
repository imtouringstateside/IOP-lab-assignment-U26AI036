#include <stdio.h>
#include <string.h>

int main() {
    char names[50][100], temp[100];
    char (*p)[100] = names;
    int n, i, j;

    printf("Enter number of strings: ");
    scanf("%d", &n);
    getchar();

    for (i = 0; i < n; i++) {
        printf("Enter string %d: ", i + 1);
        fgets(*(p + i), sizeof(*(p + i)), stdin);
        (*(p + i))[strcspn(*(p + i), "\n")] = '\0';
    }

    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - 1 - i; j++) {
            if (strcmp(*(p + j), *(p + j + 1)) > 0) {
                strcpy(temp, *(p + j));
                strcpy(*(p + j), *(p + j + 1));
                strcpy(*(p + j + 1), temp);
            }
        }
    }

    printf("\nSorted strings:\n");
    for (i = 0; i < n; i++) {
        printf("%s\n", *(p + i));
    }

    return 0;
}