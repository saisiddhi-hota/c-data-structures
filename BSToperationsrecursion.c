#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *left;
    struct node *right;
};

// 1. Create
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

// 2. Insert RECURSION Double Pointer
void insertBST(struct node **root, int data) {
    if (*root == NULL) {
        *root = createNode(data);
        printf("Successfully inserted %d\n", data);
        return;
    }
    if (data < (*root)->data) {
        insertBST(&((*root)->left), data);
    } 
    else if (data > (*root)->data) {
        insertBST(&((*root)->right), data);
    } 
    else {
        printf("%d already there.\n", data);
    }
}

// 3. Search RECURSION
struct node* searchBST(struct node *root, int data) {
    if (root == NULL || root->data == data) {
        return root;
    }
    if (data < root->data) {
        return searchBST(root->left, data);
    }
    return searchBST(root->right, data);
}

//find minimum (used in deletion)
struct node* findMin(struct node *root) {
    while (root->left != NULL) {
        root = root->left;
    }
    return root;
}

// 4. Deletion RECURSION
struct node* deleteBST(struct node *root, int data) {
    if (root == NULL) {
        return root;
    }

    if (data < root->data) {
        root->left = deleteBST(root->left, data);
    } 
    else if (data > root->data) {
        root->right = deleteBST(root->right, data);
    } 
    else {
        // Node with no left child
        if (!root->left) {
            struct node *temp = root->right;
            free(root);
            return temp;
        } 
        // Node with no right child
        else if (!root->right) {
            struct node *temp = root->left;
            free(root);
            return temp;
        }

        // Node with two children: Get inorder successor
        struct node *temp = findMin(root->right);
        root->data = temp->data;
        root->right = deleteBST(root->right, temp->data);
    }
    return root;
}

// 5. In-order RECURSION
void inorder(struct node *root) {
    if (root == NULL) {
        return;
    }
    inorder(root->left);
    printf("%d ", root->data);
    inorder(root->right);
}

// 6. Pre-order RECURSION
void preorder(struct node *root) {
    if (root == NULL) {
        return;
    }
    printf("%d ", root->data);
    preorder(root->left);
    preorder(root->right);
}

// 7. Post-order RECURSION
void postorder(struct node *root) {
    if (root == NULL) {
        return;
    }
    postorder(root->left);
    postorder(root->right);
    printf("%d ", root->data);
}

int main() {
    struct node *root = NULL;
    int choice, key;
    struct node *result = NULL;

    do {
        printf("1. Insert\n");
        printf("2. Delete\n");
        printf("3. Search\n");
        printf("4. Pre-order\n");
        printf("5. In-order\n");
        printf("6. Post-order\n");
        printf("7. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter value to insert: ");
                scanf("%d", &key);
                insertBST(&root, key);
                break;
                
            case 2:
                printf("Enter value to delete: ");
                scanf("%d", &key);
                root = deleteBST(root, key);
                break;
                
            case 3:
                printf("Enter value to search: ");
                scanf("%d", &key);
                result = searchBST(root, key);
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
