#include <stdio.h>

int main() {
    int tuple[50][3];
    int mat[10][10];
    int r, c, t;

    printf("Enter matrix in 3-tuple format:\n");
    // Read total rows, columns, and non-zero values from the header
    scanf("%d %d %d", &tuple[0][0], &tuple[0][1], &tuple[0][2]);
    
    r = tuple[0][0];
    c = tuple[0][1];
    t = tuple[0][2];

    // Initialize the entire sparse matrix with 0
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            mat[i][j] = 0;
        }
    }

    // Read the non-zero elements and place them in their respective positions
    printf("Enter elements:\n");
    for (int i = 1; i <= t; i++) {
        scanf("%d %d %d", &tuple[i][0], &tuple[i][1], &tuple[i][2]);
        int rowIdx = tuple[i][0];
        int colIdx = tuple[i][1];
        int val = tuple[i][2];
        mat[rowIdx][colIdx] = val;
    }

    // Print the reconstructed sparse matrix
    printf("\nSparse matrix\n");
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            printf("%d ", mat[i][j]);
        }
        printf("\n");
    }

    return 0;
}
