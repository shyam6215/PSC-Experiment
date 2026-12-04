/* Name: Shyam Limbasiya | Roll No: IT128 */
#include <stdio.h>

struct Item {
    char name[50];
    float price;
    int quantity;
};

// Pass structure by value and return updated structure
struct Item updateItem(struct Item it, float newPrice, int newQty) {
    it.price = newPrice;
    it.quantity = newQty;
    return it;
}

int main() {
    struct Item item1;
    float p;
    int q;

    printf("Enter item name, price, and quantity: ");
    scanf("%s %f %d", item1.name, &item1.price, &item1.quantity);

    printf("Enter updated price and quantity: ");
    scanf("%f %d", &p, &q);

    item1 = updateItem(item1, p, q);

    printf("Updated Item -> Name: %s, Price: %.2f, Quantity: %d\n", item1.name, item1.price, item1.quantity);
    return 0;
}
