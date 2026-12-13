#include <stdio.h>
int main() {
    int i, j, rows, number;
    printf("Enter the number of rows: ");
    scanf("%d", &rows);
    for (i = 0; i < rows; ++i) {
        for (j = 0; j < rows - i - 1; ++j) {
            printf(" ");
        }
        number = 1;
        for (j = 0; j <= i; ++j) {
            printf("%d ", number);
            number = number * (i - j) / (j + 1);
        }
        printf("\n");
    }
    return 0;
}
