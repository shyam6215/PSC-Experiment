/* Name: Shyam Limbasiya | Roll No: IT128 */
#include <stdio.h>

float add(float a, float b) { return a + b; }
float sub(float a, float b) { return a - b; }
float mul(float a, float b) { return a * b; }
float divi(float a, float b) { return (b != 0) ? (a / b) : 0; }

int main() {
    float x, y;
    printf("Enter two numbers: ");
    scanf("%f %f", &x, &y);

    printf("Addition: %.2f\n", add(x, y));
    printf("Subtraction: %.2f\n", sub(x, y));
    printf("Multiplication: %.2f\n", mul(x, y));
    if (y != 0)
        printf("Division: %.2f\n", divi(x, y));
    else
        printf("Division: Undefined (division by zero)\n");
    return 0;
}
