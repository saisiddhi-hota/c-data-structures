#include <stdio.h>

int main() {
    int mat[20][3], trans[20][3];
    int r, c, t;

    printf("Enter matrix in 3-tuple format:\n");
    scanf("%d %d %d", &mat[0][0], &mat[0][1], &mat[0][2]);
    
    r = mat[0][0];
    c = mat[0][1];
    t = mat[0][2];

    printf("Enter elements:\n");
    for (int i = 1; i <= t; i++) {
        scanf("%d %d %d", &mat[i][0], &mat[i][1], &mat[i][2]);
    }

    // Transpose header: swap rows and columns
    trans[0][0] = c;
    trans[0][1] = r;
    trans[0][2] = t;

    // Transpose logic using loops to find elements column by column
    int k = 1;
    for (int col = 0; col < c; col++) {
        for (int i = 1; i <= t; i++) {
            if (mat[i][1] == col) {
                trans[k][0] = mat[i][1]; // old col becomes new row
                trans[k][1] = mat[i][0]; // old row becomes new col
                trans[k][2] = mat[i][2]; // value remains the same
                k++;
            }
        }
    }

    printf("\nTransposed sparse matrix in 3-tuple format:\n");
    for (int i = 0; i <= t; i++) {
        printf("%d %d %d\n", trans[i][0], trans[i][1], trans[i][2]);
    }

    return 0;
}
