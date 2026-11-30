#include <stdio.h>
#include <stdlib.h>

struct cnode {
    int data;
    struct cnode *next;
};

struct cnode* create(struct cnode *last);
void display(struct cnode *last);
struct cnode* insertbegin(struct cnode *last, int data);
struct cnode* insertend(struct cnode *last, int data);
struct cnode* insertlocation(struct cnode *last, int loc, int data);
struct cnode* deletebegin(struct cnode *last);
struct cnode* deleteend(struct cnode *last);

int main() {
    struct cnode *last = NULL;
    int choice, data, loc;

    while (1) {
        printf("1. Create n nodes\n");
        printf("2. Display\n");
        printf("3. Insert at beginning\n");
        printf("4. Insert at end\n");
        printf("5. Insert at location\n");
        printf("6. Delete at beginning\n");
        printf("7. Delete at end\n");
        printf("8. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                last = create(last);
                break;
            case 2:
                display(last);
                break;
            case 3:
                printf("Enter data to insert at beginning: ");
                scanf("%d", &data);
                last = insertbegin(last, data);
                break;
            case 4:
                printf("Enter data to insert at end: ");
                scanf("%d", &data);
                last = insertend(last, data);
                break;
            case 5:
                printf("Enter location (1-indexed position): ");
                scanf("%d", &loc);
                printf("Enter data to insert: ");
                scanf("%d", &data);
                last = insertlocation(last, loc, data);
                break;
            case 6:
                last = deletebegin(last);
                break;
            case 7:
                last = deleteend(last);
                break;
            case 8:
                exit(0);
            default:
                printf("Invalid choice try again.\n");
        }
    }
    return 0;
}

struct cnode* create(struct cnode *last) {
    int n, i, data;
    printf("Enter the no of nodes n: ");
    scanf("%d", &n);
    
    for (i = 0; i < n; i++) {
        printf("Enter data for node %d: ", i + 1);
        scanf("%d", &data);
        last = insertend(last, data);
    }
    return last;
}

void display(struct cnode *last) {
    if (last == NULL) {
        printf("List is empty!\n");
    } else {
        struct cnode *ptr = last->next;
        printf("Circular Linked List: ");
        do {
            printf("%d -> ", ptr->data);
            ptr = ptr->next;
        } while (ptr != last->next);
        printf("(back to head)\n");
    }
}

struct cnode* insertbegin(struct cnode *last, int data) {
    struct cnode *new_node = (struct cnode *)malloc(sizeof(struct cnode));
    new_node->data = data;
    
    if (last == NULL) {
        last = new_node;
        last->next = last;
    } else {
        new_node->next = last->next;
        last->next = new_node;
    }
    printf("Node inserted successfully at the beginning.\n");
    return last;
}

struct cnode* insertend(struct cnode *last, int data) {
    struct cnode *new_node = (struct cnode *)malloc(sizeof(struct cnode));
    new_node->data = data;
    
    if (last == NULL) {
        last = new_node;
        last->next = last;
    } else {
        new_node->next = last->next;
        last->next = new_node;
        last = new_node;
    }
    return last;
}

struct cnode* insertlocation(struct cnode *last, int loc, int data) {
    if (loc == 1) {
        return insertbegin(last, data);
    }
    if (last == NULL) {
        printf("List is empty! Cannot insert at location %d.\n", loc);
        return NULL;
    }
    struct cnode *ptr = last->next;
    int i = 1;
    while (i < loc - 1 && ptr != last) {
        ptr = ptr->next;
        i++;
    }
    if (i < loc - 1) {
        printf("Invalid location!\n");
        return last;
    }
    struct cnode *new_node = (struct cnode *)malloc(sizeof(struct cnode));
    new_node->data = data;
    new_node->next = ptr->next;
    ptr->next = new_node;

    if (ptr == last) {
        last = new_node;
    }
    printf("Node inserted successfully at location %d.\n", loc);
    return last;
}

struct cnode* deletebegin(struct cnode *last) {
    if (last == NULL) {
        printf("List is empty! Nothing to delete.\n");
    } else if (last->next == last) {
        free(last);
        last = NULL;
        printf("Node deleted. List is now empty.\n");
    } else {
        struct cnode *ptr = last->next;
        last->next = ptr->next;
        free(ptr);
        printf("Node deleted from the beginning.\n");
    }
    return last;
}

struct cnode* deleteend(struct cnode *last) {
    if (last == NULL) {
        printf("List is empty! Nothing to delete.\n");
    } else if (last->next == last) {
        free(last);
        last = NULL;
        printf("Node deleted. List is now empty.\n");
    } else {
        struct cnode *ptr = last->next;
        while (ptr->next != last) {
            ptr = ptr->next;
        }
        ptr->next = last->next;
        free(last);
        last = ptr;
        printf("Node deleted from the end.\n");
    }
    return last;
}
