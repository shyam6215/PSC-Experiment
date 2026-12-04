/* Name: Shyam Limbasiya | Roll No: IT128 */
#include <stdio.h>

void calculateAmount(float p, float r, int n) {
    float total_amount = p;
    for (int i = 0; i < n; i++) {
        total_amount = total_amount * (1 + r); // Compound interest loop
    }
    printf("Total Amount = %.2f\n", total_amount);
}

int main() {
    float p, r;
    int n;
    printf("Enter principal (p), rate (r in decimal, e.g., 0.05), and period (n): ");
    scanf("%f %f %d", &p, &r, &n);
    calculateAmount(p, r, n);
    return 0;
}
