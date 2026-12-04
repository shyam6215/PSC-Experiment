/* Name: Shyam Limbasiya | Roll No: IT128 */
#include <stdio.h>

int main() {
    int c, blanks = 0, tabs = 0, newlines = 0;
    printf("Enter text (Press Ctrl+D on Linux/Mac or Ctrl+Z on Windows to end):\n");

    // Read character by character until End-Of-File (EOF)
    while ((c = getchar()) != EOF) {
        if (c == ' ')
            blanks++;
        else if (c == '\t')
            tabs++;
        else if (c == '\n')
            newlines++;
    }

    printf("\nBlanks: %d, Tabs: %d, Newlines: %d\n", blanks, tabs, newlines);
    return 0;
}
