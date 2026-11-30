# c-data-structures
3rd-semester Data Structures lab implementations written in C using dynamic memory allocation (`struct node*`) and compiled with GCC on Ubuntu.

## Programs Included

### Binary Search Tree (BST) Operations
Menu-driven BST implementations using linked representation across `BSToperations.c`, `BSToperationsrecursion.c`, `BSTminmax.c`, `BSTtraversals.c`, and `BSTQ.c`:
- **Insertion & Search:** `insert(struct node*, int)` and `searchBST(struct node*, int)`
- **Extremes Lookup:** `min(struct node*)` and `max(struct node*)`
- **Tree Traversals:** `preorder(struct node*)`, `inorder(struct node*)`, and `postorder(struct node*)`
- **Node Deletion:** `delete(struct node*, int)` verified via inorder traversal (`BSTdelete.c`)
### Array-Based Queues
Menu-driven array queue implementations covering standard FIFO, wrap-around circular indexing, and double-ended operations:
- **Linear Queue (`linearQinsertdeletedisplay.c`):** `insert(int item)`, `delete()`, and `Display()`
- **Circular Queue (`circularQinsertdeletedisplay.c`):** `insert(int item)`, `delete()`, and `Display()`
- **Double-Ended Queue (`DeQinsertdeletedisplay.c`):** `insert_at_rear(int item)`, `insert_at_front(int item)`, `Delete_from_front()`, `Delete_from_rear()`, and `display()`
### Linked Lists
C implementations covering singly, doubly, and circular linked list operations:
- **Circular Linked List (`circularlinkedlist.c`):** Circular list creation and operations
- **Singly Linked List (`singlecreatedisplaysearchsortreverse.c`, `singlelinkedlisteverything.c`, `createdisplayinsertdeletecount.c`):** Creation, display, insertion, deletion, counting, searching, sorting, and reversal
- **Doubly Linked List (`doublecreatedisplayinsertdeletecount.c`):** Creation, display, insertion, deletion, and counting
### Matrices & Sparse Matrices
C programs for 2D matrix allocation, square matrix views, and 3-tuple `(R, C, V)` sparse matrix operations:
- **2D Allocation & Square Views (`dynamic2d.c`, `diagonalupperlower.c`):** Dynamic 2D array handling along with diagonal, upper triangular, and lower triangular matrix display
- **3-Tuple Conversions (`sparsetorcv.c`, `rcvtosparse.c`):** Converting between dense matrices and compact `(Row, Col, Value)` 3-tuple format
- **3-Tuple Operations (`sparsetranspose.c`, `sparsematrixfun.c`):** Sparse matrix transpose and function-based sparse matrix operations
