/* Name: Shyam Limbasiya | Roll No: IT128 */
#include <stdio.h>

int main() {
    int n, i, isPrime = 1;
    printf("Enter a positive integer: ");
    scanf("%d", &n);

    if (n <= 1) {
        isPrime = 0; // 0 and 1 are not prime
    } else {
        // Check divisibility from 2 up to n/2
        for (i = 2; i <= n / 2; i++) {
            if (n % i == 0) {
                isPrime = 0; // Divisible, so not prime
                break;
            }
        }
    }

    if (isPrime)
        printf("%d is a Prime number.\n", n);
    else
        printf("%d is NOT a Prime number.\n", n);
    return 0;
}
