/* Name: Shyam Limbasiya | Roll No: IT128 */
#include <stdio.h>

int main() {
    char str[100], sub[50];
    int i, j, found = -1;

    printf("Enter main string: ");
    scanf(" %[^\n]", str);
    printf("Enter substring to search: ");
    scanf(" %[^\n]", sub);

    for (i = 0; str[i] != '\0'; i++) {
        for (j = 0; sub[j] != '\0'; j++) {
            if (str[i + j] != sub[j])
                break;
        }
        if (sub[j] == '\0') { // Entire pattern matched
            found = i;
            break;
        }
    }

    if (found != -1)
        printf("Pattern found at index: %d\n", found);
    else
        printf("Pattern not found.\n");
    return 0;
}
