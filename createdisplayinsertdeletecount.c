#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

// Function declarations matching the assignment requirements
struct node* createList(struct node *start);
void display(struct node *start);
struct node* insertAtBegin(struct node *start);
struct node* insertAtEnd(struct node *start);
struct node* insertAtLocation(struct node *start);
struct node* insertAfterData(struct node *start);
struct node* deleteAtBegin(struct node *start);
struct node* deleteAtEnd(struct node *start);
void countNodes(struct node *start);

int main() {
    struct node *start = NULL;
    int choice;

    do {
        printf("\nMENU\n");
        printf("1. Create()\n");
        printf("2. Display()\n");
        printf("3. Insert at beginning\n");
        printf("4. Insert at end\n");
        printf("5. Insert at location\n");
        printf("6. Insert after a node having data given\n");
        printf("7. Delete at beginning\n");
        printf("8. Delete at end\n");
        printf("9. Count the no. of nodes\n");
        printf("10. Exit\n");
        printf("Enter your choice (1-10): ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                start = createList(start);
                break;
            case 2:
                display(start);
                break;
            case 3:
                start = insertAtBegin(start);
                break;
            case 4:
                start = insertAtEnd(start);
                break;
            case 5:
                start = insertAtLocation(start);
                break;
            case 6:
                start = insertAfterData(start);
                break;
            case 7:
                start = deleteAtBegin(start);
                break;
            case 8:
                start = deleteAtEnd(start);
                break;
            case 9:
                countNodes(start);
                break;
            case 10:
                printf("Exiting program...\n");
                exit(0);
            default:
                printf("Invalid choice! Try again.\n");
        }
    } while (choice != 10);

    return 0;
}

// i. Create()
struct node* createList(struct node *start) {
    int n, data, i;
    struct node *new_node, *ptr;
    
    printf("\nNo. of nodes: ");
    scanf("%d", &n);
    if (n <= 0) return start;

    printf("data node 1: ");
    scanf("%d", &data);
    
    new_node = (struct node*)malloc(sizeof(struct node));
    new_node->data = data;
    new_node->next = NULL;
    start = new_node;
    ptr = start;

    for (i = 2; i <= n; i++) {
        printf("data node %d: ", i);
        scanf("%d", &data);

        new_node = (struct node*)malloc(sizeof(struct node));
        new_node->data = data;
        new_node->next = NULL;

        ptr->next = new_node;
        ptr = ptr->next;
    }
    printf("Linked list created successfully!\n");
    return start;
}

// ii. Display()
void display(struct node *start) {
    struct node *ptr;
    if (start == NULL) {
        printf("\nList is empty\n");
        return;
    }
    ptr = start;
    printf("\nLinked List: ");
    while (ptr != NULL) {
        printf("%d -> ", ptr->data);
        ptr = ptr->next;
    }
    printf("NULL\n");
}

// iii. Insert at beginning
struct node* insertAtBegin(struct node *start) {
    int x;
    struct node *new_node;
    printf("\nEnter data to insert at beginning: ");
    scanf("%d", &x);

    new_node = (struct node*)malloc(sizeof(struct node));
    new_node->data = x;
    new_node->next = start;
    start = new_node;
    
    printf("Inserted successfully.\n");
    return start;
}

// iv. Insert at end
struct node* insertAtEnd(struct node *start) {
    int x;
    struct node *new_node, *ptr;
    printf("\nEnter data to insert at end: ");
    scanf("%d", &x);

    new_node = (struct node*)malloc(sizeof(struct node));
    new_node->data = x;
    new_node->next = NULL;

    if (start == NULL) {
        start = new_node;
    } else {
        ptr = start;
        while (ptr->next != NULL) {
            ptr = ptr->next;
        }
        ptr->next = new_node;
    }
    printf("Inserted successfully.\n");
    return start;
}

// v. Insert at location (position)
struct node* insertAtLocation(struct node *start) {
    int pos, x, i;
    struct node *new_node, *ptr;

    printf("\nEnter position: ");
    scanf("%d", &pos);
    printf("Enter data: ");
    scanf("%d", &x);

    new_node = (struct node*)malloc(sizeof(struct node));
    new_node->data = x;
    new_node->next = NULL;

    if (pos == 1) {
        new_node->next = start;
        start = new_node;
    } else {
        ptr = start;
        for (i = 1; i < pos - 1 && ptr != NULL; i++) {
            ptr = ptr->next;
        }
        if (ptr == NULL) {
            printf("Position out of range!\n");
            free(new_node);
            return start;
        }
        new_node->next = ptr->next;
        ptr->next = new_node;
    }
    printf("Inserted successfully at position %d.\n", pos);
    return start;
}

// vi. Insert after a node having data given
struct node* insertAfterData(struct node *start) {
    int target, x;
    struct node *new_node, *ptr;

    if (start == NULL) {
        printf("\nList is empty.\n");
        return start;
    }

    printf("\nEnter target node data (after which to insert): ");
    scanf("%d", &target);
    printf("Enter new node data to insert: ");
    scanf("%d", &x);

    ptr = start;
    while (ptr != NULL && ptr->data != target) {
        ptr = ptr->next;
    }

    if (ptr == NULL) {
        printf("Target data not found in the list!\n");
        return start;
    }

    new_node = (struct node*)malloc(sizeof(struct node));
    new_node->data = x;
    new_node->next = ptr->next;
    ptr->next = new_node;

    printf("Inserted successfully after %d.\n", target);
    return start;
}

// vii. Delete at beginning
struct node* deleteAtBegin(struct node *start) {
    struct node *ptr;
    if (start == NULL) {
        printf("\nList is already empty.\n");
        return NULL;
    }
    ptr = start;
    start = start->next;
    free(ptr);
    printf("\nDeleted from beginning successfully.\n");
    return start;
}

// viii. Delete at end
struct node* deleteAtEnd(struct node *start) {
    struct node *ptr, *prev;
    if (start == NULL) {
        printf("\nList is already empty.\n");
        return NULL;
    }
    if (start->next == NULL) {
        free(start);
        return NULL;
    }
    ptr = start;
    while (ptr->next != NULL) {
        prev = ptr;
        ptr = ptr->next;
    }
    prev->next = NULL;
    free(ptr);
    printf("\nDeleted from end successfully.\n");
    return start;
}

// ix. Count the no. of nodes
void countNodes(struct node *start) {
    int count = 0;
    struct node *ptr = start;
    while (ptr != NULL) {
        count++;
        ptr = ptr->next;
    }
    printf("\nTotal number of nodes in the linked list: %d\n", count);
}
