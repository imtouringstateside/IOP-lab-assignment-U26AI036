#include <stdio.h>

int main()
{
    int total, hr, min, sec;

    scanf("%d", &total);

    hr = total / 3600;
    min = (total % 3600) / 60;
    sec = total % 60;

    printf("Time = %d hours, %d minutes, %d seconds\n", hr, min, sec);

    return 0;
}