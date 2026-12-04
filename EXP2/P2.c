/* Name: Shyam Limbasiya | Roll No: IT128 */
#include <stdio.h>

int main() {
    int total_days, years, months, days;
    printf("Enter total number of days: ");
    scanf("%d", &total_days);

    years = total_days / 365;          // Calculate full years
    total_days = total_days % 365;     // Remaining days after extracting years
    months = total_days / 30;          // Calculate full 30-day months
    days = total_days % 30;            // Remaining days

    printf("Years: %d, Months: %d, Days: %d\n", years, months, days);
    return 0;
}
