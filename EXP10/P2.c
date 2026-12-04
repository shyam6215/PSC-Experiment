/* Name: Shyam Limbasiya | Roll No: IT128 */
#include <stdio.h>
#include <string.h>

union StatusInfo {
    char dob[15];     // For child (age <= 18)
    int ageYears;     // For adult (18 < age <= 60)
    char message[20]; // For aged person (age > 60)
};

struct Person {
    char name[50];
    int category; // 1: Child, 2: Adult, 3: Aged
    union StatusInfo info;
};

int main() {
    struct Person p[10];
    int currentYear = 2026, birthYear, age;

    for (int i = 0; i < 10; i++) {
        printf("\nPerson %d - Enter Name and Birth Year: ", i + 1);
        scanf("%s %d", p[i].name, &birthYear);
        age = currentYear - birthYear;

        if (age <= 18) {
            p[i].category = 1;
            printf("Enter full birth date (dd-mm-yyyy): ");
            scanf("%s", p[i].info.dob);
        } else if (age <= 60) {
            p[i].category = 2;
            p[i].info.ageYears = age;
        } else {
            p[i].category = 3;
            strcpy(p[i].info.message, "old person");
        }
    }

    printf("\n--- PERSON DETAILS ---\n");
    for (int i = 0; i < 10; i++) {
        printf("Name: %s | Info: ", p[i].name);
        if (p[i].category == 1)
            printf("%s\n", p[i].info.dob);
        else if (p[i].category == 2)
            printf("%d years\n", p[i].info.ageYears);
        else
            printf("%s\n", p[i].info.message);
    }
    return 0;
}
