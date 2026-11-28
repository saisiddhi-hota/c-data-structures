#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *left;
    struct node *right;
};

struct node* createNode(int data) {
    struct node *new_node = (struct node *)malloc(sizeof(struct node));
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
        } else if (key > ptr->data) {
            ptr = ptr->right;
        } else {
            printf("Duplicate keys (%d) are not allowed in BST.\n", key);
            return root;
        }
    }
    
    new_node = createNode(key);
    
    if (par == NULL) {
        root = new_node;
    } else if (key < par->data) {
        par->left = new_node;
    } else {
        par->right = new_node;
    }
    
    printf("Successfully inserted %d\n", key);
    return root;
}

// Recursive Pre-order
void preorderRecursive(struct node *root) {
    if (root == NULL) {
        return;
    }
    printf("%d ", root->data);
    preorderRecursive(root->left);
    preorderRecursive(root->right);
}

// Iterative Pre-order
void preorderIterative(struct node *root) {
    if (root == NULL) return;

    struct node *stack[100];
    int top = -1;

    stack[++top] = root;

    while (top != -1) {
        struct node *curr = stack[top--];
        printf("%d ", curr->data);

        // Push right child first so that left child is processed first
        if (curr->right != NULL) {
            stack[++top] = curr->right;
        }
        if (curr->left != NULL) {
            stack[++top] = curr->left;
        }
    }
}


// Recursive In-order
void inorderRecursive(struct node *root) {
    if (root == NULL) {
        return;
    }
    inorderRecursive(root->left);
    printf("%d ", root->data);
    inorderRecursive(root->right);
}

// Iterative In-order
void inorderIterative(struct node *root) {
    if (root == NULL) return;

    struct node *stack[100];
    int top = -1;
    struct node *curr = root;

    while (curr != NULL || top != -1) {
        while (curr != NULL) {
            stack[++top] = curr;
            curr = curr->left;
        }
        curr = stack[top--];
        printf("%d ", curr->data);
        curr = curr->right;
    }
}

// Recursive Post-order
void postorderRecursive(struct node *root) {
    if (root == NULL) {
        return;
    }
    postorderRecursive(root->left);
    postorderRecursive(root->right);
    printf("%d ", root->data);
}

// Iterative Post-order
void postorderIterative(struct node *root) {
    if (root == NULL) return;

    struct node *stack1[100], *stack2[100];
    int top1 = -1, top2 = -1;

    stack1[++top1] = root;

    while (top1 != -1) {
        struct node *curr = stack1[top1--];
        stack2[++top2] = curr;

        if (curr->left != NULL) {
            stack1[++top1] = curr->left;
        }
        if (curr->right != NULL) {
            stack1[++top1] = curr->right;
        }
    }

    while (top2 != -1) {
        printf("%d ", stack2[top2--]->data);
    }
}

int main() {
    struct node *root = NULL;
    int choice, key;

    do {
        printf("1. Insert\n");
        printf("2. Pre-order Recursive\n");
        printf("3. Pre-order Non-Recursiven");
        printf("4. In-order Recursive\n");
        printf("5. In-order Non-Recursive\n");
        printf("6. Post-order Recursive\n");
        printf("7. Post-order Non-Recursive\n");
        printf("8. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter value to insert: ");
                scanf("%d", &key);
                root = insert(root, key);
                break;
                
            case 2:
                printf("Pre-order (Recursive): ");
                if (root == NULL) printf("Tree is empty!");
                else preorderRecursive(root);
                printf("\n");
                break;
                
            case 3:
                printf("Pre-order (Non-Recursive): ");
                if (root == NULL) printf("Tree is empty!");
                else preorderIterative(root);
                printf("\n");
                break;
                
            case 4:
                printf("In-order (Recursive): ");
                if (root == NULL) printf("Tree is empty!");
                else inorderRecursive(root);
                printf("\n");
                break;

            case 5:
                printf("In-order (Non-Recursive): ");
                if (root == NULL) printf("Tree is empty!");
                else inorderIterative(root);
                printf("\n");
                break;

            case 6:
                printf("Post-order (Recursive): ");
                if (root == NULL) printf("Tree is empty!");
                else postorderRecursive(root);
                printf("\n");
                break;

            case 7:
                printf("Post-order (Non-Recursive): ");
                if (root == NULL) printf("Tree is empty!");
                else postorderIterative(root);
                printf("\n");
                break;
                
            case 8:
                printf("Exiting program. Goodbye!\n");
                exit(0);
                
            default:
                printf("Invalid choice! Please enter a valid option between 1 and 8.\n");
        }
    } while (1);

    return 0;
}
