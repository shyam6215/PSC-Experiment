/* Name: Shyam Limbasiya | Roll No: IT128 */
#include <stdio.h>
#include <string.h>

struct Product {
    int id;
    char name[50];
    float price;
};

int main() {
    struct Product p[50], temp;
    int n, i, j;

    printf("Enter number of products: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("Enter ID, Name, Price for product %d: ", i + 1);
        scanf("%d %s %f", &p[i].id, p[i].name, &p[i].price);
    }

    // Sort entire structures alphabetically by name
    for (i = 0; i < n - 1; i++) {
        for (j = i + 1; j < n; j++) {
            if (strcmp(p[i].name, p[j].name) > 0) {
                temp = p[i];
                p[i] = p[j];
                p[j] = temp;
            }
        }
    }

    printf("\nSorted Products by Name:\n");
    for (i = 0; i < n; i++) {
        printf("ID: %d | Name: %s | Price: %.2f\n", p[i].id, p[i].name, p[i].price);
    }
    return 0;
}
