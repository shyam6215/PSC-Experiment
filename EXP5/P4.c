/* Name: Shyam Limbasiya | Roll No: IT128 */
#include <stdio.h>

int main() {
    int a[100], n, i, minIdx = 0, maxIdx = 0, temp;
    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    // Find indices of minimum and maximum elements
    for (i = 1; i < n; i++) {
        if (a[i] < a[minIdx]) minIdx = i;
        if (a[i] > a[maxIdx]) maxIdx = i;
    }

    printf("Min = %d, Max = %d\n", a[minIdx], a[maxIdx]);

    // Swap Min and Max elements
    temp = a[minIdx];
    a[minIdx] = a[maxIdx];
    a[maxIdx] = temp;

    printf("Array after swapping Min and Max: ");
    for (i = 0; i < n; i++)
        printf("%d ", a[i]);
    printf("\n");
    return 0;
}
