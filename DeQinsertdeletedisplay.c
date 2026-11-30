#include <stdio.h>
#include <stdlib.h>

#define MAX 5

int dq[MAX];
int f = -1;
int r = -1;

void insert_at_rear(int item) {
    if ((f == 0 && r == MAX - 1) || (f == r + 1)) {
        printf("Deque Overflow!\n");
        return;
    }
    if (f == -1) { // Empty queue
        f = 0;
        r = 0;
    } else if (r == MAX - 1) {
        r = 0; // Wrap around
    } else {
        r++;
    }
    dq[r] = item;
    printf("Inserted successfully.\n");
}

void insert_at_front(int item) {
    if ((f == 0 && r == MAX - 1) || (f == r + 1)) {
        printf("Deque Overflow!\n");
        return;
    }
    if (f == -1) { // Empty queue
        f = 0;
        r = 0;
    } else if (f == 0) {
        f = MAX - 1; // Wrap around
    } else {
        f--;
    }
    dq[f] = item;
    printf("Inserted successfully.\n");
}

void Delete_from_front() {
    if (f == -1) {
        printf("Deque Underflow!\n");
        return;
    }
    printf("%d\n", dq[f]);
    if (f == r) { // Last remaining element deleted
        f = -1;
        r = -1;
    } else if (f == MAX - 1) {
        f = 0; // Wrap around
    } else {
        f++;
    }
}

void Delete_from_rear() {
    if (f == -1) {
        printf("Deque Underflow!\n");
        return;
    }
    printf("%d\n", dq[r]);
    if (f == r) { // Last remaining element deleted
        f = -1;
        r = -1;
    } else if (r == 0) {
        r = MAX - 1; // Wrap around
    } else {
        r--;
    }
}

void display() {
    if (f == -1) {
        printf("Deque is empty!\n");
        return;
    }
    printf("Deque elements: ");
    int i = f;
    while (1) {
        printf("%d ", dq[i]);
        if (i == r)
            break;
        i = (i + 1) % MAX;
    }
    printf("\n");
}

int main() {
    int choice, item;

    while (1) {
        printf("1. Insert at Rear 2. Insert at Front 3. Delete from Front 4. Delete from Rear 5. Display 6. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter item to insert at rear: ");
                scanf("%d", &item);
                insert_at_rear(item);
                break;
            case 2:
                printf("Enter item to insert at front: ");
                scanf("%d", &item);
                insert_at_front(item);
                break;
            case 3:
                Delete_from_front();
                break;
            case 4:
                Delete_from_rear();
                break;
            case 5:
                display();
                break;
            case 6:
                exit(0);
            default:
                printf("Invalid choice! Please try again.\n");
        }
    }

    return 0;
}
