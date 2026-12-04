/* Name: Shyam Limbasiya | Roll No: IT128 */
#include <stdio.h>

int main() {
    FILE *fp;
    int n, num, sum = 0, count = 0;

    fp = fopen("numbers.txt", "w");
    printf("How many integers do you want to enter? ");
    scanf("%d", &n);

    printf("Enter %d integers:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &num);
        fprintf(fp, "%d\n", num); // Write integer to file
    }
    fclose(fp);

    // Read integers back from file
    fp = fopen("numbers.txt", "r");
    while (fscanf(fp, "%d", &num) != EOF) {
        sum += num;
        count++;
    }
    fclose(fp);

    if (count > 0)
        printf("Average of %d numbers = %.2f\n", count, (float)sum / count);
    return 0;
}
