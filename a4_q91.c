#include <stdio.h>

int main() {
    double num, square, cube;
    double *p = &num;

    printf("Enter a number: ");
    scanf("%lf", p);

    square = (*p) * (*p);
    cube = (*p) * (*p) * (*p);

    printf("Square = %.2f\n", square);
    printf("Cube = %.2f\n", cube);

    return 0;
}