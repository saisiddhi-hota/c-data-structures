#include <stdio.h>

// Function to perform sparse matrix addition using RCV format
int addSparseMatrices(int m1[][3], int m2[][3], int res[][3]) {
    // Check dimensions
    if (m1[0][0] != m2[0][0] || m1[0][1] != m2[0][1]) {
        printf("Not possible\n");
        return 0;
    }

    // Create result matrix header (copy row and column count)
    res[0][0] = m1[0][0];
    res[0][1] = m1[0][1];

    int t1 = m1[0][2];
    int t2 = m2[0][2];

    // Initialize indices i, j, k
    int i = 1, j = 1, k = 1;

    // Traverse both matrices
    while (i <= t1 && j <= t2) {
        if (m1[i][0] == m2[j][0]) {
            if (m1[i][1] == m2[j][1]) {
                res[k][0] = m1[i][0];
                res[k][1] = m1[i][1];
                res[k][2] = m1[i][2] + m2[j][2];
                if (res[k][2] != 0) {
                    k++;
                }
                i++;
                j++;
            } else if (m1[i][1] < m2[j][1]) {
                res[k][0] = m1[i][0];
                res[k][1] = m1[i][1];
                res[k][2] = m1[i][2];
                k++;
                i++;
            } else {
                res[k][0] = m2[j][0];
                res[k][1] = m2[j][1];
                res[k][2] = m2[j][2];
                k++;
                j++;
            }
        } else if (m1[i][0] < m2[j][0]) {
            res[k][0] = m1[i][0];
            res[k][1] = m1[i][1];
            res[k][2] = m1[i][2];
            k++;
            i++;
        } else {
            res[k][0] = m2[j][0];
            res[k][1] = m2[j][1];
            res[k][2] = m2[j][2];
            k++;
            j++;
        }
    }

    // Copy remaining rows of matrix 1
    while (i <= t1) {
        res[k][0] = m1[i][0];
        res[k][1] = m1[i][1];
        res[k][2] = m1[i][2];
        k++;
        i++;
    }

    // Copy remaining rows of matrix 2
    while (j <= t2) {
        res[k][0] = m2[j][0];
        res[k][1] = m2[j][1];
        res[k][2] = m2[j][2];
        k++;
        j++;
    }

    // Store total non-zero elements in header
    res[0][2] = k - 1;
    return k; // returns total rows in result matrix
}

int main() {
    int m1[20][3], m2[20][3], res[40][3];
    int t1, t2;

    // Input Matrix 1
    printf("For m1, row, col, value (header row):\n");
    scanf("%d %d %d", &m1[0][0], &m1[0][1], &m1[0][2]);
    t1 = m1[0][2];

    printf("All rows, cols & values of m1:\n");
    for (int x = 1; x <= t1; x++) {
        scanf("%d %d %d", &m1[x][0], &m1[x][1], &m1[x][2]);
    }

    // Input Matrix 2
    printf("For m2, row, col, value (header row):\n");
    scanf("%d %d %d", &m2[0][0], &m2[0][1], &m2[0][2]);
    t2 = m2[0][2];

    printf("All rows, cols & values of m2:\n");
    for (int x = 1; x <= t2; x++) {
        scanf("%d %d %d", &m2[x][0], &m2[x][1], &m2[x][2]);
    }

    // Call function
    int total_res_rows = addSparseMatrices(m1, m2, res);

    if (total_res_rows > 0) {
        // Print result
        printf("\nResultant Sparse Matrix (RCV Format):\n");
        printf("Row\tCol\tVal\n");
        for (int i = 0; i < total_res_rows; i++) {
            printf("%d\t%d\t%d\n", res[i][0], res[i][1], res[i][2]);
        }
    }

    return 0;
}
