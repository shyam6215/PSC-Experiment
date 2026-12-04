/* Name: Shyam Limbasiya | Roll No: IT128 */
#include <stdio.h>

int main() {
    int num;
    printf("Enter an integer: ");
    scanf("%d", &num);

    // Check divisibility by 2 using modulus operator
    if (num % 2 == 0) {
        printf("No is even\n");
    } else {
        printf("No is odd\n");
    }
    return 0;
}
