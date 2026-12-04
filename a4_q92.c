a4_q90.c#include <stdio.h>

int main() {
    int a[100], n, i, max;
    int *p = a;

    printf("Enter n: ");
    scanf("%d", &n);

    printf("Enter %d integers:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", p + i);
    }

    max = *p;
    for (i = 1; i < n; i++) {
        if (*(p + i) > max) {
            max = *(p + i);
        }
    }

    printf("Biggest number = %d\n", max);
    return 0;
}