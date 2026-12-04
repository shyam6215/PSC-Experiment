/* Name: Shyam Limbasiya | Roll No: IT128 */
#include <stdio.h>

struct Student {
    char name[50];
    int id;
    float percentage;
};

int main() {
    struct Student s[50], *ptr, *topper;
    int n;

    printf("Enter number of students: ");
    scanf("%d", &n);

    ptr = s;
    topper = s;

    for (int i = 0; i < n; i++) {
        printf("Enter Name, ID, Percentage for student %d: ", i + 1);
        scanf("%s %d %f", (ptr + i)->name, &(ptr + i)->id, &(ptr + i)->percentage);

        if ((ptr + i)->percentage > topper->percentage) {
            topper = (ptr + i); // Point to highest scorer
        }
    }

    printf("\nHighest Percentage Student -> Name: %s, ID: %d, Percentage: %.2f%%\n",
           topper->name, topper->id, topper->percentage);
    return 0;
}
