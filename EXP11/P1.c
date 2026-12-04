/* Name: Shyam Limbasiya | Roll No: IT128 */
#include <stdio.h>

void swap(int *a1, int *b1) {
    int temp = *a1;
    *a1 = *b1;
    *b1 = temp;
}

int main() {
    int x, y;
    printf("Enter two integers: ");
    scanf("%d %d", &x, &y);

    swap(&x, &y); // Pass addresses
    printf("After swap: x = %d, y = %d\n", x, y);
    return 0;
}
