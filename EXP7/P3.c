/* Name: Shyam Limbasiya | Roll No: IT128 */
#include <stdio.h>

float calculateAmount(float p, float r, int n) {
    float total_amount = p;
    for (int i = 0; i < n; i++) {
        total_amount = total_amount * (1 + r);
    }
    return total_amount; // Return computed value to caller
}

int main() {
    float p, r, ans;
    int n;
    printf("Enter principal (p), rate (r in decimal), and period (n): ");
    scanf("%f %f %d", &p, &r, &n);
    ans = calculateAmount(p, r, n);
    printf("Returned Total Amount = %.2f\n", ans);
    return 0;
}
