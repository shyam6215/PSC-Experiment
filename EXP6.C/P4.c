/* Name: Shyam Limbasiya | Roll No: IT128 */
#include <stdio.h>

int main() {
    char str[100];
    int len = 0, i, isPalin = 1;

    printf("Enter a string: ");
    scanf("%s", str);

    while (str[len] != '\0') len++; // Find length

    // Compare characters from both ends
    for (i = 0; i < len / 2; i++) {
        if (str[i] != str[len - 1 - i]) {
            isPalin = 0;
            break;
        }
    }

    if (isPalin)
        printf("String is a Palindrome.\n");
    else
        printf("String is NOT a Palindrome.\n");
    return 0;
}

