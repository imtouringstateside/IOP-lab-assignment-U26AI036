#include <stdio.h>
#include <string.h>

int main() {
    char st[200], rev[200];
    char *src, *dest;
    int len;

    printf("Enter a string: ");
    fgets(st, sizeof(st), stdin);
    st[strcspn(st, "\n")] = '\0';

    len = strlen(st);
    src = st + len - 1;
    dest = rev;

    while (len > 0) {
        *dest = *src;
        dest++;
        src--;
        len--;
    }
    *dest = '\0';

    printf("Reversed copy = %s\n", rev);
    return 0;
}