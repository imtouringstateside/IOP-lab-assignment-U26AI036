#include <stdio.h>

int main() {
    int a[100], b[100], n, i;
    int *p = a, *q = b;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", p + i);
    }

    for (i = 0; i < n; i++) {
        *(q + i) = *(p + n - 1 - i);
    }

    printf("Reverse copied array: ");
    for (i = 0; i < n; i++) {
        printf("%d ", *(q + i));
    }
    printf("\n");

    return 0;
}