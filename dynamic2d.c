#include <stdio.h>
#include <stdlib.h>

int main() {
    int choice, r, c;
    printf("1. Fixed Row | 2. Fixed Col | 3. Both Dynamic\nChoice: ");
    scanf("%d", &choice);

    // Step 1: Get sizes based on choice
    int rows = 2, cols = 3; // defaults for fixed cases
    if (choice == 1) {
        printf("Enter cols: "); scanf("%d", &cols);
    } else if (choice == 2) {
        printf("Enter rows: "); scanf("%d", &rows);
    } else if (choice == 3) {
        printf("Enter rows & cols: "); scanf("%d %d", &rows, &cols);
    }

    // Step 2: Dynamic Allocation (using double pointer for universal support)
    int **arr = (int **)malloc(rows * sizeof(int *));
    for (int i = 0; i < rows; i++) {
        arr[i] = (int *)malloc(cols * sizeof(int));
    }

    // Step 3: Input Loop (Main Iteration)
    printf("Enter elements:\n");
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            scanf("%d", &arr[i][j]);
        }
    }

    // Step 4: Print Loop (Main Iteration)
    printf("\nMatrix Output:\n");
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("%d ", arr[i][j]);
        }
        printf("\n");
    }

    // Step 5: Free Memory
    for (int i = 0; i < rows; i++) free(arr[i]);
    free(arr);

    return 0;
}
