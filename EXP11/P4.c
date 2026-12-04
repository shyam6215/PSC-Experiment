/* Name: Shyam Limbasiya | Roll No: IT128 */
#include <stdio.h>

int* findMax(int arr[], int n) {
    int *maxPtr = &arr[0];
    for (int i = 1; i < n; i++) {
        if (arr[i] > *maxPtr) {
            maxPtr = &arr[i]; // Update pointer to larger element
        }
    }
    return maxPtr;
}

int main() {
    int a[100], n, *ans;
    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);

    ans = findMax(a, n);
    printf("Maximum element = %d\n", *ans);
    return 0;
}
