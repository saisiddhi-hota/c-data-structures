#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

// Function declarations matching the assignment requirements
struct node* createList(struct node *start);
void display(struct node *start);
void searchList(struct node *start);
struct node* sortList(struct node *start);
struct node* reverseList(struct node *start);

int main() {
    struct node *start = NULL;
    int choice;

    do {
        printf("\n--- ASSIGNMENT-5 (Q3) MENU ---\n");
        printf("i. Create()\n");
        printf("ii. Display()\n");
        printf("iii. search\n");
        printf("iv. sort\n");
        printf("v. reverse\n");
        printf("vi. Exit\n");
        printf("Enter your choice (1-6): ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                start = createList(start);
                break;
            case 2:
                display(start);
                break;
            case 3:
                searchList(start);
                break;
            case 4:
                start = sortList(start);
                break;
            case 5:
                start = reverseList(start);
                break;
            case 6:
                printf("Exiting program...\n");
                exit(0);
            default:
                printf("Invalid choice! Try again.\n");
        }
    } while (choice != 6);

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

// iii. search
void searchList(struct node *start) {
    int key, pos = 1;
    struct node *ptr;

    if (start == NULL) {
        printf("\nList is empty. Cannot search.\n");
        return;
    }

    printf("\nEnter element to search: ");
    scanf("%d", &key);

    ptr = start;
    while (ptr != NULL) {
        if (ptr->data == key) {
            printf("Element %d found at position %d.\n", key, pos);
            return;
        }
        ptr = ptr->next;
        pos++;
    }
    printf("Element %d not found in the list.\n", key);
}

// iv. sort (Bubble Sort on data)
struct node* sortList(struct node *start) {
    int temp;
    struct node *i, *j;

    if (start == NULL) {
        printf("\nList is empty. Nothing to sort.\n");
        return start;
    }

    for (i = start; i->next != NULL; i = i->next) {
        for (j = start; j->next != NULL; j = j->next) {
            if (j->data > j->next->data) {
                temp = j->data;
                j->data = j->next->data;
                j->next->data = temp;
            }
        }
    }
    printf("\nLinked list sorted successfully in ascending order.\n");
    display(start);
    return start;
}

// v. reverse
struct node* reverseList(struct node *start) {
    struct node *prev = NULL, *current = start, *next = NULL;

    if (start == NULL) {
        printf("\nList is empty. Nothing to reverse.\n");
        return NULL;
    }

    while (current != NULL) {
        next = current->next;
        current->next = prev;
        prev = current;
        current = next;
    }
    start = prev;
    printf("\nLinked list reversed successfully.\n");
    display(start);
    return start;
}
