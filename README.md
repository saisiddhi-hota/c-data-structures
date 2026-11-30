# c-data-structures
3rd-semester Data Structures lab implementations written in C using dynamic memory allocation (`struct node*`) and compiled with GCC on Ubuntu.

## Programs Included

### Binary Search Tree (BST) Operations
Menu-driven BST implementations using linked representation across `BSToperations.c`, `BSToperationsrecursion.c`, `BSTminmax.c`, `BSTtraversals.c`, and `BSTQ.c`:
- **Insertion & Search:** `insert(struct node*, int)` and `searchBST(struct node*, int)`
- **Extremes Lookup:** `min(struct node*)` and `max(struct node*)`
- **Tree Traversals:** `preorder(struct node*)`, `inorder(struct node*)`, and `postorder(struct node*)`
- **Node Deletion:** `delete(struct node*, int)` verified via inorder traversal (`BSTdelete.c`)
