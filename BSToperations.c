#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *left;
    struct node *right;
};

// 1. Create
struct node* create(int data) {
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

// 2. Insert Iterative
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
    
    new_node = create(key);
    
    if (par == NULL) {
        root = new_node; // Tree was empty
    } else if (key < par->data) {
        par->left = new_node;
    } else {
        par->right = new_node;
    }
    
    printf("Successfully inserted %d\n", key);
    return root;
}

// 3. Search Iterative
struct node* search(struct node *root, int data) {
    struct node *ptr = root;
    while (ptr != NULL) {
        if (ptr->data == data) {
            return ptr;
        } else if (data < ptr->data) {
            ptr = ptr->left;
        } else {
            ptr = ptr->right;
        }
    }
    return NULL;
}

// 4. Deletion Iterative
struct node* deletion(struct node *root, int key) {
    struct node *curr = root;
    struct node *parent = NULL;

    // Find the node to delete and its parent
    while (curr != NULL && curr->data != key) {
        parent = curr;
        if (key < curr->data) {
            curr = curr->left;
        } else {
            curr = curr->right;
        }
    }

    if (curr == NULL) {
        printf("Key not found in the BST.\n");
        return root;
    }

    struct node *child = NULL;

    // Case 3: Node has two children
    if (curr->left != NULL && curr->right != NULL) {
        // Find inorder successor (minimum node in right subtree) and its parent
        struct node *succParent = curr;
        struct node *succ = curr->right;
        while (succ->left != NULL) {
            succParent = succ;
            succ = succ->left;
        }

        // Copy successor data to current node
        curr->data = succ->data;

        // Shift references to delete the successor node instead
        curr = succ;
        parent = succParent;
    }

    // Case 1 & 2: Node has 0 or 1 child
    if (curr->left != NULL) {
        child = curr->left;
    } else {
        child = curr->right;
    }

    // If root itself is being deleted
    if (parent == NULL) {
        free(curr);
        return child;
    }

    // Attach child to the correct side of parent
    if (parent->left == curr) {
        parent->left = child;
    } else {
        parent->right = child;
    }

    free(curr);
    return root;
}

// 5. Preorder Iterative
void preorder(struct node *root) {
    if (root == NULL) return;

    struct node *stack[100];
    int top = -1;

    stack[++top] = root;

    while (top != -1) {
        struct node *curr = stack[top--];
        printf("%d ", curr->data);

        // Push right child first so left is processed first
        if (curr->right != NULL) {
            stack[++top] = curr->right;
        }
        if (curr->left != NULL) {
            stack[++top] = curr->left;
        }
    }
}

// 6. Inorder Iterative
void inorder(struct node *root) {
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

// 7. Postorder Iterative
void postorder(struct node *root) {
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
    struct node *result = NULL;

    do {
        printf("1. Insert Iterative\n");
        printf("2. Delete Iterative\n");
        printf("3. Search Iterative\n");
        printf("4. Pre-order Iterative\n");
        printf("5. In-order Iterative\n");
        printf("6. Post-order Iterative\n");
        printf("7. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter value to insert: ");
                scanf("%d", &key);
                root = insert(root, key);
                break;
                
            case 2:
                printf("Enter value to delete: ");
                scanf("%d", &key);
                root = deletion(root, key);
                break;
                
            case 3:
                printf("Enter value to search: ");
                scanf("%d", &key);
                result = search(root, key);
                if (result != NULL) {
                    printf("Element %d found in the BST!\n", key);
                } else {
                    printf("Element %d NOT found in the BST.\n", key);
                }
                break;

            case 4:
                printf("Pre-order Traversal: ");
                if (root == NULL) printf("Tree is empty!");
                else preorder(root);
                printf("\n");
                break;
                
            case 5:
                printf("In-order Traversal (Sorted): ");
                if (root == NULL) printf("Tree is empty!");
                else inorder(root);
                printf("\n");
                break;
                
            case 6:
                printf("Post-order Traversal: ");
                if (root == NULL) printf("Tree is empty!");
                else postorder(root);
                printf("\n");
                break;
                
            case 7:
                printf("Exiting program. Goodbye!\n");
                exit(0);
                
            default:
                printf("Invalid choice! Please enter a valid option between 1 and 7.\n");
        }
    } while (1);

    return 0;
}
