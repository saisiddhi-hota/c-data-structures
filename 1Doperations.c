#include <stdio.h>

void traverse(int arr[], int n) {
    if (n == 0) {
        printf("Array is empty!\n");
        return;
    }
    printf("Array elements: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int insertElement(int arr[], int n, int capacity, int val, int pos) {
    if (n >= capacity || pos < 0 || pos > n) {
        printf("Invalid position or overflow!\n");
        return n;
    }
    for (int i = n - 1; i >= pos; i--) {
        arr[i + 1] = arr[i];
    }
    arr[pos] = val;
    printf("Element inserted successfully!\n");
    return n + 1;
}

int deleteElement(int arr[], int n, int pos) {
    if (pos < 0 || pos >= n) {
        printf("Invalid position or underflow!\n");
        return n;
    }
    for (int i = pos; i < n - 1; i++) {
        arr[i] = arr[i + 1];
    }
    printf("Element deleted successfully!\n");
    return n - 1;
}

int linearSearch(int arr[], int n, int key) {
    int flag = 0;
    int index = -1;
    for (int i = 0; i < n; i++) {
        if (arr[i] == key) {
            flag = 1;
            index = i;
            break;
        }
    }
    if (flag == 1) {
        return index;
    } else {
        return -1;
    }
}

void bubbleSort(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
    printf("Array sorted in ascending order using Bubble Sort successfully!\n");
}

int main() {
    int arr[100], n = 0, choice;

    printf("Enter initial number of elements: ");
    scanf("%d", &n);
    printf("Enter elements: ");
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    do {
        printf("\n--- MENU-BASED 1D ARRAY OPERATIONS ---\n");
        printf("1. Insert an element at specific position\n");
        printf("2. Delete an element from a specific position\n");
        printf("3. Linear search to search an element\n");
        printf("4. Sort the array in ascending order (Bubble Sort)\n");
        printf("5. Display (Traverse) array\n");
        printf("6. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: {
                int val, pos;
                printf("Enter value to insert: ");
                scanf("%d", &val);
                printf("Enter position index: ");
                scanf("%d", &pos);
                n = insertElement(arr, n, 100, val, pos);
                break;
            }
            case 2: {
                int pos;
                printf("Enter position index to delete: ");
                scanf("%d", &pos);
                n = deleteElement(arr, n, pos);
                break;
            }
            case 3: {
                int key;
                printf("Enter element to search: ");
                scanf("%d", &key);
                int idx = linearSearch(arr, n, key);
                if (idx != -1) {
                    printf("Element found at index %d\n", idx);
                } else {
                    printf("Element not found in the array\n");
                }
                break;
            }
            case 4:
                bubbleSort(arr, n);
                traverse(arr, n);
                break;
            case 5:
                traverse(arr, n);
                break;
            case 6:
                printf("Exiting program...\n");
                break;
            default:
                printf("Invalid choice! Please try again.\n");
        }
    } while (choice != 6);

    return 0;
}
