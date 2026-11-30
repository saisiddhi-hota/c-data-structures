#include <stdio.h>
#include <stdlib.h>

#define MAX 5

int q[MAX];
int f = -1;
int r = -1;

void insert(int item) {
    // Overflow condition for Circular Queue
    if (f == 0 && r == MAX-1 || f == r + 1 ) {
        printf("Queue Overflow!\n");
        return;
    }
    
    // First element insertion
    if (f == -1 && r == -1) {
        f = 0;
        r = 0;
    } 
    if (r == MAX -1){
    	r = 0;
    } else {
    	r = r + 1;
    }
    
    q[r] = item;
    printf("Inserted %d successfully.\n", item);
}

void delete() {
    // Underflow condition
    if (f == -1) {
        printf("Queue Underflow!\n");
        return;
    }
    
    printf("Deleted element: %d\n", q[f]);
    
    // Reset queue when deleting the last remaining element
    if (f == r) {
        f = -1;
        r = -1;
    }
    if (f == MAX - 1){
    	f = 0;
    } else {
    	f = f + 1;
    
    }
}

void Display() {
    if (f == -1) {
        printf("Queue is empty!\n");
        return;
    }
    if(f <= r){
    	for(int i = f; i <= r; i = i + 1){
    		printf("%d", q[f]);
    	}
    }
    if(f > r){
    	for(int i = f; i <= MAX - 1; i = i + 1){
    		printf("%d", q[f]);
    	}
    	for(int i = f; i <= r; i = i + 1){
    		printf("%d", q[f]);
    	}
    }
    printf("\n");
}

int main() {
    int choice, item;

    while (1) {
        printf("1. Insert 2. Delete 3. Display 4. Exit\n");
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
