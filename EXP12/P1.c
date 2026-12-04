/* Name: Shyam Limbasiya | Roll No: IT128 */
#include <stdio.h>

int main() {
    FILE *fp;
    char ch;

    // Open file in write mode
    fp = fopen("sample.txt", "w");
    if (fp == NULL) {
        printf("Error opening file!\n");
        return 1;
    }

    printf("Enter text (Press Enter then Ctrl+D/Ctrl+Z to save):\n");
    while ((ch = getchar()) != EOF) {
        fputc(ch, fp); // Write character to file
    }
    fclose(fp);

    // Reopen file in read mode
    fp = fopen("sample.txt", "r");
    printf("\n--- File Content ---\n");
    while ((ch = fgetc(fp)) != EOF) {
        putchar(ch); // Display character on screen
    }
    fclose(fp);
    return 0;
}
