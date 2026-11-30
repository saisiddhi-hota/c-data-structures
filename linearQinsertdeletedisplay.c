#include <stdio.h>
#include <stdlib.h>

#define MAX 5

int q[MAX];
int f = -1;
int r = -1;

void insert(int item) {
    if (r == MAX - 1) {
        printf("Queue Overflow!\n");
        return;
    }
    if (f == -1 && r == -1) {
        f = 0;
        r = 0;
    } else {
        r++;
    }
    q[r] = item;
    printf("Inserted %d successfully.\n", item);
}
void delete() {
    if (f == -1 || f > r) {
        printf("Queue Underflow!\n");
        return;
    }
    printf("Deleted element: %d\n", q[f]);
    f++;
    
    // Reset indices when queue becomes empty
    if (f > r) {
        f = -1;
        r = -1;
    }
}
void Display() {
    if (f == -1 || f > r) {
        printf("Queue is empty!\n");
        return;
    }
    printf("Queue elements: ");
    for (int i = f; i <= r; i++) {
        printf("%d ", q[i]);
    }
    printf("\n");
}
int main() {
    int choice, item;

    while (1) {
        printf("1. Insert\n 2.Delete\n 3.Display\n 4.Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter item to insert: ");
                scanf("%d", &item);
                insert(item);
                break;
            case 2:
                delete();
                break;
            case 3:
                Display();
                break;
            case 4:
                exit(0);
            default:
                printf("Invalid choice! Please try again.\n");
        }
    }

    return 0;
}
