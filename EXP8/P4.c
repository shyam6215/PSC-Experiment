/* Name: Shyam Limbasiya | Roll No: IT128 */
#include <stdio.h>
#include <string.h>

void appendLastThree(char s1[], char s2[]) {
    int len1 = strlen(s1);
    int len2 = strlen(s2);
    int start = (len2 >= 3) ? (len2 - 3) : 0; // Handle strings shorter than 3 chars

    for (int i = start; i < len2; i++) {
        s1[len1++] = s2[i];
    }
    s1[len1] = '\0'; // Null-terminate updated string
}

int main() {
    char str1[100], str2[50];
    printf("Enter first string: ");
    scanf("%s", str1);
    printf("Enter second string: ");
    scanf("%s", str2);

    appendLastThree(str1, str2);
    printf("Modified first string: %s\n", str1);
    return 0;
}
