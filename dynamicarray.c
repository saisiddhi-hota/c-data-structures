#include <stdio.h>
#include <stdlib.h>
int main() {
    int n, sumEven = 0, sumOdd = 0;
    printf("Enter the number of elements: ");
    scanf("%d", &n);
    // Dynamically allocate memory for the 1D array
    int *arr = (int *)malloc(n * sizeof(int));

    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        // Check if even or odd and add to respective sum
        if (arr[i] % 2 == 0) {
            sumEven += arr[i];
        } else {
            sumOdd += arr[i];
        }
    }
    printf("%d\n", sumEven);
    printf("%d\n", sumOdd);
    // Free the dynamically allocated memory
    free(arr);
    return 0;
}
