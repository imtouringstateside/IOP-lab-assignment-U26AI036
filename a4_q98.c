#include <stdio.h>
#include <stdlib.h>

int main() {
    int r1, c1, r2, c2, i, j, k;
    int *a, *b, *c;

    printf("Enter rows and columns of Matrix A: ");
    scanf("%d %d", &r1, &c1);
    printf("Enter rows and columns of Matrix B: ");
    scanf("%d %d", &r2, &c2);

    if (c1 != r2 || r1 <= 0 || c1 <= 0 || r2 <= 0 || c2 <= 0) {
        printf("Matrix multiplication not possible.\n");
        return 1;
    }

    a = (int *)malloc(r1 * c1 * sizeof(int));
    b = (int *)malloc(r2 * c2 * sizeof(int));
    c = (int *)calloc(r1 * c2, sizeof(int));

    printf("Enter elements of Matrix A:\n");
    for (i = 0; i < r1 * c1; i++) {
        scanf("%d", a + i);
    }

    printf("Enter elements of Matrix B:\n");
    for (i = 0; i < r2 * c2; i++) {
        scanf("%d", b + i);
    }

    for (i = 0; i < r1; i++) {
        for (j = 0; j < c2; j++) {
            for (k = 0; k < c1; k++) {
                *(c + i * c2 + j) += (*(a + i * c1 + k)) * (*(b + k * c2 + j));
            }
        }
    }

    printf("Product matrix:\n");
    for (i = 0; i < r1; i++) {
        for (j = 0; j < c2; j++) {
            printf("%d ", *(c + i * c2 + j));
        }
        printf("\n");
    }

    free(a);
    free(b);
    free(c);
    return 0;
}