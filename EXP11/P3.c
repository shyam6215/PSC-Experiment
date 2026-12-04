/* Name: Shyam Limbasiya | Roll No: IT128 */
#include <stdio.h>

int main() {
    int a[3][3], b[3][3], c[3][3], i, j;
    int *p1 = &a[0][0], *p2 = &b[0][0], *p3 = &c[0][0];

    printf("Enter elements of first 3x3 matrix:\n");
    for (i = 0; i < 9; i++) scanf("%d", (p1 + i));

    printf("Enter elements of second 3x3 matrix:\n");
    for (i = 0; i < 9; i++) scanf("%d", (p2 + i));

    // Add corresponding elements using pointer arithmetic
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            *(p3 + i * 3 + j) = *(p1 + i * 3 + j) + *(p2 + i * 3 + j);
        }
    }

    printf("Sum Matrix:\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            printf("%d\t", *(p3 + i * 3 + j));
        }
        printf("\n");
    }
    return 0;
}
