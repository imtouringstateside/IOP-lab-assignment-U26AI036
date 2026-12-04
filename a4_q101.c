#include <stdio.h>

int main() {
    FILE *fp;
    int roll;
    char name[60];
    float marks;

    fp = fopen("SVNITSTUDENT.DAT", "a");
    if (fp == NULL) {
        printf("Could not open SVNITSTUDENT.DAT\n");
        return 1;
    }

    printf("Enter roll number, name, and total marks to append: ");
    scanf("%d %59s %f", &roll, name, &marks);

    fprintf(fp, "%d %s %.2f\n", roll, name, marks);
    fclose(fp);

    printf("Record appended to SVNITSTUDENT.DAT\n");
    return 0;
}