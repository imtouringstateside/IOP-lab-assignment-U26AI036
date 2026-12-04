#include <stdio.h>
#include <string.h>

int main() {
    char s1[100], s2[100], copy[100], rev[100];
    int len, i;

    printf("Enter first string: ");
    gets(s1); // Note: fgets() is safer, gets() shown here for simple lab syntax
    printf("Enter second string: ");
    gets(s2);

    // 1. Length
    len = strlen(s1);
    printf("Length of first string: %d\n", len);

    // 2. Copy
    strcpy(copy, s1);
    printf("Copied string: %s\n", copy);

    // 3. Compare
    if (strcmp(s1, s2) == 0)
        printf("Both strings are equal.\n");
    else
        printf("Strings are not equal.\n");

    // 4. Reverse (manual loop using strlen)
    for (i = 0; i < len; i++) {
        rev[i] = s1[len - 1 - i];
    }
    rev[len] = '\0';
    printf("Reverse of first string: %s\n", rev);

    // 5. Concatenate (done last because it modifies s1)
    strcat(s1, s2);
    printf("Concatenated string: %s\n", s1);

    return 0;
}