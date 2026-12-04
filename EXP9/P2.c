/* Name: Shyam Limbasiya | Roll No: IT128 */
#include <stdio.h>

struct Product {
    int id;
    char name[50];
    float price;
};

void searchById(struct Product p[], int n, int targetId) {
    for (int i = 0; i < n; i++) {
        if (p[i].id == targetId) {
            printf("Found -> Name: %s, Price: %.2f\n", p[i].name, p[i].price);
            return;
        }
    }
    printf("Product with ID %d not found.\n", targetId);
}

int main() {
    struct Product p[50];
    int n, searchId;
    printf("Enter number of products: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        printf("Enter ID, Name, Price for product %d: ", i + 1);
        scanf("%d %s %f", &p[i].id, p[i].name, &p[i].price);
    }

    printf("Enter Product ID to search: ");
    scanf("%d", &searchId);
    searchById(p, n, searchId);
    return 0;
}
