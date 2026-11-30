#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *prev;
    struct node *next;};
    
// Function declarations for Doubly Linked List
struct node* createList(struct node *start);
void display(struct node *start);
struct node* insertAtBegin(struct node *start);
struct node* insertAtEnd(struct node *start);
struct node* insertAtLocation(struct node *start);
struct node* deleteAtBegin(struct node *start);
struct node* deleteAtEnd(struct node *start);
int main() {
    struct node *start = NULL;
    int choice;

    do {
        printf("\nDOUBLY LINKED LIST MENU\n");
        printf("1.Create()\n");
        printf("2. Display()\n");
        printf("3. Insert at beginning\n");
        printf("4. Insert at end\n");
        printf("5. Insert at location\n");
        printf("6. Delete at beginning\n");
        printf("7. Delete at end\n");
        printf("8. Exit\n");
        printf("Enter your choice (1-8): ");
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
                start = deleteAtBegin(start);
                break;
            case 7:
                start = deleteAtEnd(start);
                break;
            case 8:
                printf("Exiting program\n");
                exit(0);
            default:
                printf("Invalid choice\n");
        }
    } while (choice != 8);

    return 0;
}
// 1.Create()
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
    new_node->prev = NULL;
    new_node->next = NULL;
    start = new_node;
    ptr = start;

    for (i = 2; i <= n; i++) {
        printf("data node %d: ", i);
        scanf("%d", &data);

        new_node = (struct node*)malloc(sizeof(struct node));
        new_node->data = data;
        new_node->next = NULL;
        new_node->prev = ptr;

        ptr->next = new_node;
        ptr = ptr->next;
    }
    printf("Doubly Linked List created successfully\n");
    return start;
}
// 2. Display()
void display(struct node *start) {
    struct node *ptr;
    if (start == NULL) {
        printf("\nList is empty\n");
        return;
    }
    ptr = start;
    printf("\nDoubly Linked List: NULL <-> ");
    while (ptr != NULL) {
        printf("%d <-> ", ptr->data);
        ptr = ptr->next;
    }
    printf("NULL\n");
}
// 3. Insert at beginning
struct node* insertAtBegin(struct node *start) {
    int x;
    struct node *new_node;
    printf("\nEnter data to insert at beginning: ");
    scanf("%d", &x);

    new_node = (struct node*)malloc(sizeof(struct node));
    new_node->data = x;
    new_node->prev = NULL;
    new_node->next = start;

    if (start != NULL) {
        start->prev = new_node;
    }
    start = new_node;

    printf("Inserted successfully at the beginning.\n");
    return start;
}
//4. Insert at end
struct node* insertAtEnd(struct node *start) {
    int x;
    struct node *new_node, *ptr;
    printf("\nEnter data to insert at end: ");
    scanf("%d", &x);

    new_node = (struct node*)malloc(sizeof(struct node));
    new_node->data = x;
    new_node->next = NULL;

    if (start == NULL) {
        new_node->prev = NULL;
        start = new_node;
    } else {
        ptr = start;
        while (ptr->next != NULL) {
            ptr = ptr->next;
        }
        ptr->next = new_node;
        new_node->prev = ptr;
    }
    printf("Inserted successfully at the end.\n");
    return start;
}
//5. Insert at location
struct node* insertAtLocation(struct node *start) {
    int pos, x, i;
    struct node *new_node, *ptr;

    printf("\nEnter position: ");
    scanf("%d", &pos);
    printf("Enter data: ");
    scanf("%d", &x);

    new_node = (struct node*)malloc(sizeof(struct node));
    new_node->data = x;

    if (pos == 1) {
        new_node->prev = NULL;
        new_node->next = start;
        if (start != NULL) {
            start->prev = new_node;
        }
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
        new_node->prev = ptr;
        if (ptr->next != NULL) {
            ptr->next->prev = new_node;
        }
        ptr->next = new_node;
    }
    printf("Inserted successfully at position %d.\n", pos);
    return start;
}
//6. Delete at beginning
struct node* deleteAtBegin(struct node *start) {
    struct node *ptr;
    if (start == NULL) {
        printf("\nList is already empty.\n");
        return NULL;
    }
    ptr = start;
    start = start->next;
    if (start != NULL) {
        start->prev = NULL;
    }
    free(ptr);
    printf("\nDeleted from beginning successfully.\n");
    return start;
}
//7.  Delete at end
struct node* deleteAtEnd(struct node *start) {
    struct node *ptr;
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
        ptr = ptr->next;
    }
    ptr->prev->next = NULL;
    free(ptr);
    printf("\nDeleted from end successfully.\n");
    return start;
}
