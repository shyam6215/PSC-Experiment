/* Name: Shyam Limbasiya | Roll No: IT128 */
#include <stdio.h>

struct Student {
    int id;
    char name[50];
    int m1, m2, m3, total;
};

int main() {
    struct Student s[10];
    int i, maxIdx = 0;

    for (i = 0; i < 10; i++) {
        printf("Enter ID, Name, and 3 subject marks for student %d:\n", i + 1);
        scanf("%d %s %d %d %d", &s[i].id, s[i].name, &s[i].m1, &s[i].m2, &s[i].m3);
        s[i].total = s[i].m1 + s[i].m2 + s[i].m3;

        if (s[i].total > s[maxIdx].total) {
            maxIdx = i; // Track student with highest total
        }
    }

    printf("\n--- RESULT TABLE ---\n");
    printf("ID\tName\tM1\tM2\tM3\tTotal\n");
    for (i = 0; i < 10; i++) {
        printf("%d\t%s\t%d\t%d\t%d\t%d\n", s[i].id, s[i].name, s[i].m1, s[i].m2, s[i].m3, s[i].total);
    }

    printf("\nTop Scorer: ID=%d, Name=%s, Total=%d\n", s[maxIdx].id, s[maxIdx].name, s[maxIdx].total);
    return 0;
}
