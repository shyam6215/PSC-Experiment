/* Name: Shyam Limbasiya | Roll No: IT128 */
#include <stdio.h>

int main() {
    float f, c;
    printf("Enter temperature in Fahrenheit: ");
    scanf("%f", &f); // Read Fahrenheit value

    c = (f - 32) / 1.8; // Apply conversion formula

    printf("Temperature in Celsius: %.2f\n", c);
    return 0;
}
