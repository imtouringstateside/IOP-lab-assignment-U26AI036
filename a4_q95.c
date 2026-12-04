#include <stdio.h>

struct Employee {
    int empNo;
    char name[50];
    float basicPay;
};

int main() {
    struct Employee employ[50], *p = employ;
    int n, i;

    printf("Enter number of employees (up to 50): ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("\nEmployee %d\n", i + 1);
        printf("Employee number: ");
        scanf("%d", &(p + i)->empNo);

        printf("Employee name: ");
        scanf(" %49[^\n]", (p + i)->name);

        printf("Basic pay: ");
        scanf("%f", &(p + i)->basicPay);
    }

    printf("\nEmp No\tName\t\tBasic Pay\n");
    for (i = 0; i < n; i++) {
        printf("%d\t%s\t\t%.2f\n", (p + i)->empNo, (p + i)->name, (p + i)->basicPay);
    }

    return 0;
}