#include <stdio.h>

int main() {
    int r, c, count = 0;
    
    printf("Enter size of the sparse matrix: ");
    scanf("%d %d", &r, &c);
    
    int mat[10][10];
    int tuple[50][3];
    
    printf("Enter elements of sparse matrix:\n");
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            scanf("%d", &mat[i][j]);
            if (mat[i][j] != 0) {
                count++;
                tuple[count][0] = i;
                tuple[count][1] = j;
                tuple[count][2] = mat[i][j];
            }
        }
    }
    
    // Store header information at index 0
    tuple[0][0] = r;
    tuple[0][1] = c;
    tuple[0][2] = count;
    
    printf("\nsparse matrix in 3-tuple format\n");
    for (int i = 0; i <= count; i++) {
        printf("%d %d %d\n", tuple[i][0], tuple[i][1], tuple[i][2]);
    }

    return 0;
}
