#include <stdio.h>

int main() {
    int total = 31558150,rem;
    int days, hours, minutes, seconds;

    days = total / 86400.0;
    rem = total % 86400;
    hours = rem / 3600.0;
    rem = rem % 3600;
    minutes = rem / 60.0;   
    seconds = rem % 60;

    printf("%d seconds = %d days, %d hours, %d minutes, %d seconds\n",total, days, hours, minutes, seconds);
    return 0;
}
