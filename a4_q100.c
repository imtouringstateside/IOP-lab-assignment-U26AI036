#include <stdio.h>

int main() {
    FILE *fp;
    int n, i, roll;
    char name[60];
    float marks;

    fp = fopen("SVNITSTUDENT.JAVA", "w");
    if (fp == NULL) {
        printf("Could not create file.\n");
        return 1;
    }

    printf("Enter number of students: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("Enter roll number, name, and total marks: ");
        scanf("%d %59s %f", &roll, name, &marks);
        fprintf(fp, "%d %s %.2f\n", roll, name, marks);
    }

    fclose(fp);
    printf("Details saved to SVNITSTUDENT.JAVA\n");
    return 0;
}