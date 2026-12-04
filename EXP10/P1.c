/* Name: Shyam Limbasiya | Roll No: IT128 */
#include <stdio.h>

union Book {
    int isbn;
    char title[50];
    float price;
};

int main() {
    union Book b;

    // In a union, all members share memory, so read and print one at a time
    printf("Enter Book ISBN: ");
    scanf("%d", &b.isbn);
    printf("ISBN: %d\n", b.isbn);

    printf("Enter Book Title: ");
    scanf(" %[^\n]", b.title);
    printf("Title: %s\n", b.title);

    printf("Enter Book Price: ");
    scanf("%f", &b.price);
    printf("Price: %.2f\n", b.price);

    return 0;
}
