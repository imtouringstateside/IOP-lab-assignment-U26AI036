#include <stdio.h>

struct Student
{
    int roll;
    char name[50];
    int marks;
};

void displayAbove500(struct Student s[], int n)
{
    int i;

    printf("\nStudents with marks greater than 500:\n");

    for (i = 0; i < n; i++)
    {
        if (s[i].marks > 500)
        {
            printf("Roll: %d\n", s[i].roll);
            printf("Name: %s\n", s[i].name);
            printf("Marks: %d\n\n", s[i].marks);
        }
    }
}

int main(void)
{
    struct Student s[10];
    int i;

    for (i = 0; i < 10; i++)
    {
        printf("Enter roll number, name and marks for student %d: ", i + 1);
        scanf("%d %49s %d", &s[i].roll, s[i].name, &s[i].marks);
    }

    displayAbove500(s, 10);

    return 0;
}