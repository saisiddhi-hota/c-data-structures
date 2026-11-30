#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *left;
    struct node *right;
};

struct node* createNode(int val) {
    struct node *newNode = (struct node*)malloc(sizeof(struct node));
    newNode->data = val;
    newNode->left = NULL;
    newNode->right = NULL;
    return newNode;
}

struct node* insert(struct node *root, int val) {
    struct node *newNode = createNode(val);
    if (root == NULL) return newNode;

    struct node *curr = root;
    struct node *par = NULL;

    while (curr != NULL) {
        par = curr;
        if (val < curr->data) {
            curr = curr->left;
        } else if (val > curr->data) {
            curr = curr->right;
        } else {
            printf("Duplicate value %d not allowed.\n", val);
            free(newNode);
            return root;
        }
    }

    if (val < par->data) {
        par->left = newNode;
    } else {
        par->right = newNode;
    }
    return root;
}

void inorder(struct node *root) {
    if (root != NULL) {
        inorder(root->left);
        printf("%d ", root->data);
        inorder(root->right);
    }
}

//No Child
struct node* NoChild(struct node *root, struct node *par, struct node *ptr) {
    if (par == NULL) {
        root = NULL; // Single root node of tree is deleted
    } 
    else if (par->left == ptr) {
        par->left = NULL; // Dislink ptr from par
    } 
    else {
        par->right = NULL; // Dislink ptr from par
    }
    free(ptr);
    return root;
}

//Single Child
struct node* SingleChild(struct node *root, struct node *par, struct node *ptr) {
    struct node *child = NULL; // Child node
    if (ptr->left != NULL) {
        child = ptr->left;
    } else {
        child = ptr->right;
    }

    if (par == NULL) {
        root = child; // Root links to child
    } 
    else if (par->left == ptr) {
        par->left = child; // Par linked to child
    } 
    else {
        par->right = child; // Par linked to child
    }
    free(ptr);
    return root;
}

//Two Children Using Inorder Predecessor
struct node* TwoChildren(struct node *root, struct node *ptr) {
    struct node *predPar = ptr;
    struct node *pred = ptr->left; // Go into left subtree of target node

    // Traverse till rightmost child of left subtree is not null
    while (pred->right != NULL) {
        predPar = pred;
        pred = pred->right;
    }

    ptr->data = pred->data; // Predecessor's value into target node

    struct node *child = (pred->left != NULL) ? pred->left : pred->right;

    if (predPar->left == pred) {
        predPar->left = child;
    } else {
        predPar->right = child;
    }

    free(pred);
    return root;
}

//MAIN ITERATIVE DELETE FUNC
struct node* delete(struct node *root, int dkey) {
    struct node *ptr = root;
    struct node *par = NULL; // Initialize pointers

    // Traverse till ptr is not null and data doesn't match target
    while (ptr != NULL && ptr->data != dkey) {
        par = ptr;
        if (dkey < ptr->data) {
            ptr = ptr->left;
        } else {
            ptr = ptr->right;
        }
    }

    if (ptr == NULL) {
        printf("Key not found in the BST.\n");
        return root;
    }

    // Check & function call for 2 children case
    if (ptr->left != NULL && ptr->right != NULL) {
        root = TwoChildren(root, ptr);
    }
    // Check & function call for no child case
    else if (ptr->left == NULL && ptr->right == NULL) {
        root = NoChild(root, par, ptr);
    }
    // Single child (left or right child case)
    else {
        root = SingleChild(root, par, ptr);
    }

    printf("Successfully deleted %d\n", dkey);
    return root;
}

int main() {
    struct node *root = NULL;

    // Creating the BST
    root = insert(root, 50);
    insert(root, 30);
    insert(root, 70);
    insert(root, 20);
    insert(root, 40);
    insert(root, 60);
    insert(root, 80);

    printf("In-order traversal before deletion: ");
    inorder(root);
    printf("\n");

    // Deleting a node (e.g., 30 which has two children)
    root = delete(root, 30);

    printf("In-order traversal after deletion: ");
    inorder(root);
    printf("\n");

    return 0;
}
