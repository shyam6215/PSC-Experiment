/* Name: Shyam Limbasiya | Roll No: IT128 */
#include <stdio.h>

int main() {
    int n, i;
    float arr[100], sum = 0, avg;

    printf("Enter number of elements (max 100): ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("Enter element %d: ", i + 1);
        scanf("%f", &arr[i]);
        sum += arr[i]; // Accumulate sum
    }

    avg = sum / n;
    printf("Sum = %.2f, Average = %.2f\n", sum, avg);
    return 0;
}
