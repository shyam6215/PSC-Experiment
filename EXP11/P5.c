/* Name: Shyam Limbasiya | Roll No: IT128 */
#include <stdio.h>

int main() {
    int a[10][10], n, i, j, isSym = 1;
    int *p = &a[0][0];

    printf("Enter order n of nxn matrix: ");
    scanf("%d", &n);

    printf("Enter matrix elements:\n");
    for (i = 0; i < n; i++)
        for (j = 0; j < n; j++)
            scanf("%d", (p + i * 10 + j));

    // Check if A[i][j] == A[j][i]
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            if (*(p + i * 10 + j) != *(p + j * 10 + i)) {
                isSym = 0;
                break;
            }
        }
    }

    if (isSym)
        printf("Matrix is Symmetric.\n");
    else
        printf("Matrix is NOT Symmetric.\n");
    return 0;
}
