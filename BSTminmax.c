
#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *left;
    struct node *right;
};

struct node* createNode(int data) {
    struct node *new_node =
        (struct node *)malloc(sizeof(struct node));

    if (new_node == NULL) {
        printf("Memory allocation failed!\n");
        exit(1);
    }

    new_node->data = data;
    new_node->left = NULL;
    new_node->right = NULL;

    return new_node;
}

struct node* insert(struct node *root, int key) {
    struct node *ptr, *par = NULL, *new_node;

    ptr = root;

    while (ptr != NULL) {
        par = ptr;

        if (key < ptr->data) {
            ptr = ptr->left;
        }
        else if (key > ptr->data) {
            ptr = ptr->right;
        }
        else {
            printf("Duplicate keys (%d) are not allowed in BST.\n", key);
            return root;
        }
    }

    new_node = createNode(key);

    if (par == NULL) {
        root = new_node;
    }
    else if (key < par->data) {
        par->left = new_node;
    }
    else {
        par->right = new_node;
    }

    printf("Successfully inserted %d\n", key);

    return root;
}

// Recursive Find Minimum
struct node* findMinRecursive(struct node *root) {
    if (root == NULL || root->left == NULL) {
        return root;
    }

    return findMinRecursive(root->left);
}

int main() {
    struct node *root = NULL;
    int choice, key;
    struct node *result = NULL;

    do {
        printf("\n1. Insert\n");
        printf("2. Find Min Recursive\n");
        printf("3. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter value to insert: ");
                scanf("%d", &key);

                root = insert(root, key);
                break;

            case 2:
                result = findMinRecursive(root);

                if (result != NULL)
                    printf("Minimum value (Recursive): %d\n",
                           result->data);
                else
                    printf("Tree is empty!\n");

                break;

            case 3:
                printf("Exiting program. Goodbye!\n");
                return 0;

            default:
                printf("Invalid choice! Please enter a valid option between 1 and 3.\n");
        }

    } while (1);

    return 0;
}

