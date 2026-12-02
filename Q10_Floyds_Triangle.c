#include <stdio.h>

int main() {
    int i, j, num = 1;

    for (i = 1; i <= 4; i++) {
        for (j = 1; j <= i && num <= 9; j++) {
            printf("%d", num);
            num++;
        }
        printf("\n");
    }

    return 0;
}

