/* Name: Shyam Limbasiya | Roll No: IT128 */
#include <stdio.h>

int main() {
    int total_sec, hours, minutes, seconds;
    printf("Enter total seconds: ");
    scanf("%d", &total_sec);

    hours = total_sec / 3600;          // 1 hour = 3600 seconds
    total_sec = total_sec % 3600;      // Remaining seconds
    minutes = total_sec / 60;          // 1 minute = 60 seconds
    seconds = total_sec % 60;          // Remaining seconds

    printf("Time (HH:MM:SS) = %02d:%02d:%02d\n", hours, minutes, seconds);
    return 0;
}
