#include <stdio.h>

int main()
{
    float m1, m2, m3, m4, m5;
    float total, percentage;

    scanf("%f%f%f%f%f", &m1, &m2, &m3, &m4, &m5);

    total = m1 + m2 + m3 + m4 + m5;
    percentage = (total / 500) * 100;

    printf("Percentage = %.2f%%\n", percentage);

    if (percentage >= 60)
    {printf("First Division\n");}

    else if (percentage >= 50)
    {printf("Second Division\n");}

    else if (percentage >= 40)
    {printf("Third Division\n");}
    
    else{ printf("Fail\n");}

    return 0;
}