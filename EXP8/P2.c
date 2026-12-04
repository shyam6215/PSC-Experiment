/* Name: Shyam Limbasiya | Roll No: IT128 */
#include <stdio.h>

int dsum(int n) {
    if (n == 0)
        return 0; // Base case
    return (n % 10) + dsum(n / 10); // Extract last digit + recurse on rest
}

int main() {
    int num;
    printf("Enter a number: ");
    scanf("%d", &num);
    printf("Sum of digits = %d\n", dsum(num));
    return 0;
}
