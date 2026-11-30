#include <stdio.h>
#include <stdlib.h>

// Node structure definition
struct node {
    int data;
    struct node *next;
};

// Function declarations
struct node* createList(struct node *start);
void traverse(struct node *start);
struct node* insertAtBegin(struct node *start);
struct node* insertAtEnd(struct node *start);
struct node* insertAtPos(struct node *start);
struct node* deleteFirst(struct node *start);
struct node* deleteAtEnd(struct node *start);
struct node* deleteGivenNode(struct node *start);

int main() {
    struct node *start = NULL;
    int choice;

    do {
        printf("\n--- SINGLE LINKED LIST MENU ---\n");
        printf("1. Create List\n");
        printf("2. Traverse / Display\n");
        printf("3. Insert at Beginning\n");
        printf("4. Insert at End\n");
        printf("5. Insert at Position\n");
        printf("6. Delete First Node\n");
        printf("7. Delete Last Node\n");
        printf("8. Delete Given Node (by value)\n");
        printf("9. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                start = createList(start);
                break;
            case 2:
                traverse(start);
                break;
            case 3:
                start = insertAtBegin(start);
                break;
            case 4:
                start = insertAtEnd(start);
                break;
            case 5:
                start = insertAtPos(start);
                break;
            case 6:
                start = deleteFirst(start);
                break;
            case 7:
                start = deleteAtEnd(start);
                break;
            case 8:
                start = deleteGivenNode(start);
                break;
            case 9:
                printf("Exiting program...\n");
                exit(0);
            default:
                printf("Invalid choice! Please try again.\n");
        }
    } while (choice != 9);

    return 0;
}

// 1. Create List Function
struct node* createList(struct node *start) {
    int n, data, i;
    struct node *new_node, *ptr;
    
    printf("\nNo. of nodes: ");
    scanf("%d", &n);
    if (n <= 0) return start;

    // First Node
    printf("data node 1: ");
    scanf("%d", &data);
    
    new_node = (struct node*)malloc(sizeof(struct node));
    new_node->data = data;
    new_node->next = NULL;
    start = new_node;
    ptr = start;

    // Remaining Nodes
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

// 2. Traversal Function
void traverse(struct node *start) {
    struct node *ptr;
    if (start == NULL) {
        printf("\nList is empty\n");
        return;
    }
    ptr = start;
    printf("\nLinked List elements: ");
    while (ptr != NULL) {
        printf("%d -> ", ptr->data);
        ptr = ptr->next;
    }
    printf("NULL\n");
}

// 3. Insert at Beginning
struct node* insertAtBegin(struct node *start) {
    int x;
    struct node *new_node;
    printf("\nEnter data to insert at beginning: ");
    scanf("%d", &x);

    new_node = (struct node*)malloc(sizeof(struct node));
    new_node->data = x;
    new_node->next = NULL;

    if (start == NULL) {
        start = new_node;
    } else {
        new_node->next = start;
        start = new_node;
    }
    printf("Inserted successfully at the beginning.\n");
    return start;
}

// 4. Insert at End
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
    printf("Inserted successfully at the end.\n");
    return start;
}

// 5. Insert at Position
struct node* insertAtPos(struct node *start) {
    int pos, x, i;
    struct node *new_node, *ptr;

    printf("\nEnter position to insert: ");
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

// 6. Delete First Node
struct node* deleteFirst(struct node *start) {
    struct node *ptr;
    if (start == NULL) {
        printf("\nList is empty. Nothing to delete.\n");
        return NULL;
    }
    ptr = start;
    start = start->next;
    free(ptr);
    printf("\nFirst node deleted successfully.\n");
    return start;
}

// 7. Delete at End
struct node* deleteAtEnd(struct node *start) {
    struct node *ptr, *prev;
    if (start == NULL) {
        printf("\nList is empty. Nothing to delete.\n");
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
    printf("\nLast node deleted successfully.\n");
    return start;
}

// 8. Delete a Given Node by Value
struct node* deleteGivenNode(struct node *start) {
    int x;
    struct node *ptr, *prev;
    if (start == NULL) {
        printf("\nList is empty.\n");
        return NULL;
    }

    printf("\nEnter value (data) of the node to delete: ");
    scanf("%d", &x);

    ptr = start;
    if (ptr->data == x) {
        start = ptr->next;
        free(ptr);
        printf("Node deleted successfully.\n");
        return start;
    }

    while (ptr != NULL && ptr->data != x) {
        prev = ptr;
        ptr = ptr->next;
    }

    if (ptr == NULL) {
        printf("Value not found in the list.\n");
        return start;
    }

    prev->next = ptr->next;
    free(ptr);
    printf("Node deleted successfully.\n");
    return start;
}
