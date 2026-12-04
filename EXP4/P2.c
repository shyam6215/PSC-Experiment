/* Name: Shyam Limbasiya | Roll No: IT128 */
#include <stdio.h>

int main() {
    int n, i;
    unsigned long long fact = 1; // Use unsigned long long for large results
    printf("Enter a positive integer: ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++) {
        fact *= i; // Multiply running product by i
    }
    printf("Factorial of %d = %llu\n", n, fact);
    return 0;
}
