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

struct node * insert(struct node *root, int key) {
    struct node *ptr, *par = NULL, *new_node;
    ptr = root;
    
    while (ptr != NULL) {
        par = ptr;
        if (key < ptr->data) {
            ptr = ptr->left;
        } else if (key > ptr->data) {
            ptr = ptr->right;
        } else {
            printf("Duplicate keys not allowed in BST.\n");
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

struct node * searchBST(struct node *root, int data) {
    if (root == NULL || root->data == data) {
        return root;
    }
    if (data < root->data) {
        return searchBST(root->left, data);
    }
    return searchBST(root->right, data);
}

struct node * min(struct node *root) {
    if (root == NULL) {
        return NULL;
    }
    while (root->left != NULL) {
        root = root->left;
    }
    return root;
}

struct node * max(struct node *root) {
    if (root == NULL) {
        return NULL;
    }
    while (root->right != NULL) {
        root = root->right;
    }
    return root;
}

void preorder(struct node *root) {
    if (root != NULL) {
        printf("%d ", root->data);
        preorder(root->left);
        preorder(root->right);
    }
}

void inorder(struct node *root) {
    if (root != NULL) {
        inorder(root->left);
        printf("%d ", root->data);
        inorder(root->right);
    }
}

void postorder(struct node *root) {
    if (root != NULL) {
        postorder(root->left);
        postorder(root->right);
        printf("%d ", root->data);
    }
}

int main() {
    struct node *root = NULL;
    int choice, key;
    struct node *result = NULL;

    do {
        printf("1. Insert 2. Search 3. Find Minimum 4. Find Maximum 5. Pre-order 6. In-order 7. Post-order 8. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter value to insert: ");
                scanf("%d", &key);
                root = insert(root, key);
                break;
                
            case 2:
                printf("Enter value to search: ");
                scanf("%d", &key);
                result = searchBST(root, key);
                if (result != NULL) {
                    printf("Element found in the BST\n");
                } else {
                    printf("Element NOT found in the BST.\n");
                }
                break;
                
            case 3:
                result = min(root);
                if (result != NULL) {
                    printf("Minimum value in BST is: %d\n", result->data);
                } else {
                    printf("Tree is empty!\n");
                }
                break;

            case 4:
                result = max(root);
                if (result != NULL) {
                    printf("Maximum value in BST is: %d\n", result->data);
                } else {
                    printf("Tree is empty!\n");
                }
                break;

            case 5:
                printf("Pre-order Traversal: ");
                if (root == NULL) printf("Tree is empty!");
                else preorder(root);
                printf("\n");
                break;
                
            case 6:
                printf("In-order Traversal: ");
                if (root == NULL) printf("Tree is empty!");
                else inorder(root);
                printf("\n");
                break;
                
            case 7:
                printf("Post-order Traversal: ");
                if (root == NULL) printf("Tree is empty!");
                else postorder(root);
                printf("\n");
                break;
                
            case 8:
                printf("Exiting program. Goodbye!\n");
                exit(0);
                
            default:
                printf("Invalid choice!\n");
        }
    } while (1);

    return 0;
}
