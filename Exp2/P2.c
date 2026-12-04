/*
Name        : Om Patel
Roll Number : IT 108
Div         : F2
*/
#include <stdio.h>

int main() {
    int total_days, years, months, days;

    printf("Enter total number of days: ");
    scanf("%d", &total_days);

    years = total_days / 360;
    months = (total_days % 360) / 30;
    days = (total_days % 360) % 30;

    printf("Years: %d\n", years);
    printf("Months: %d\n", months);
    printf("Days: %d\n", days);

    return 0;
}
