#include <stdio.h>

int main()
{
    int sec = 31558150;
    int days, hours, minutes;

    days = sec / 86400;
    sec = sec % 86400;

    hours = sec / 3600;
    sec = sec % 3600;

    minutes = sec / 60;

    printf("Days = %d\n", days);
    printf("Hours = %d\n", hours);
    printf("Minutes = %d\n", minutes);

return 0;
}