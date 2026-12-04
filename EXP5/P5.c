/* Name: Shyam Limbasiya | Roll No: IT128 */
#include <stdio.h>

int main() {
    int a[100], n, i, idx, val;
    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    printf("Enter index to insert (0 to %d) and value: ", n);
    scanf("%d %d", &idx, &val);

    if (idx < 0 || idx > n) {
        printf("Invalid index!\n");
    } else {
        // Shift elements to the right
        for (i = n; i > idx; i--) {
            a[i] = a[i - 1];
        }
        a[idx] = val; // Insert new element
        n++;          // Increase size

        printf("Array after insertion: ");
        for (i = 0; i < n; i++)
            printf("%d ", a[i]);
        printf("\n");
    }
    return 0;
}
