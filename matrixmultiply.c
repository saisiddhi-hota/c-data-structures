#include <stdio.h>

int main() {
    int r1, c1, r2, c2;
    printf("Enter rows and cols for Matrix 1: ");
    scanf("%d %d", &r1, &c1);
    printf("Enter rows and cols for Matrix 2: ");
    scanf("%d %d", &r2, &c2);

    if (c1 != r2) {
        printf("Matrix multiplication not possible!\n");
        return 0;
    }

    int m1[r1][c1], m2[r2][c2], prod[r1][c2];
    printf("Enter Matrix 1 elements:\n");
    for (int i = 0; i < r1; i++)
        for (int j = 0; j < c1; j++) scanf("%d", &m1[i][j]);

    printf("Enter Matrix 2 elements:\n");
    for (int i = 0; i < r2; i++)
        for (int j = 0; j < c2; j++) scanf("%d", &m2[i][j]);

    for (int i = 0; i < r1; i++) {
        for (int j = 0; j < c2; j++) {
            prod[i][j] = 0;
            for (int k = 0; k < c1; k++) {
                prod[i][j] += m1[i][k] * m2[k][j];
            }
        }
    }

    printf("Resultant Product Matrix:\n");
    for (int i = 0; i < r1; i++) {
        for (int j = 0; j < c2; j++) printf("%d ", prod[i][j]);
        printf("\n");
    }
    return 0;
}
