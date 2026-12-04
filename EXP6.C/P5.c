/* Name: Shyam Limbasiya | Roll No: IT128 */
#include <stdio.h>

int main() {
    char str[100], rev[100];
    int len = 0, i;

    printf("Enter a string: ");
    scanf(" %[^\n]", str);

    while (str[len] != '\0') len++;

    for (i = 0; i < len; i++) {
        rev[i] = str[len - 1 - i]; // Copy characters in reverse order
    }
    rev[len] = '\0'; // Null-terminate reversed string

    printf("Reversed string: %s\n", rev);
    return 0;
}
