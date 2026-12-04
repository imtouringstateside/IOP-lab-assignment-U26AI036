#include <stdio.h>

#define BIGGER(a, b) ((a) > (b) ? (a) : (b))

int main() {
    int x, y;

    printf("Enter two numbers: ");
    scanf("%d %d", &x, &y);

    printf("Biggest number = %d\n", BIGGER(x, y));
    return 0;
}