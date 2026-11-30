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
### 1-D Arrays, Matrices & Polynomials
C programs for array manipulation, matrix transformations, and polynomial arithmetic:
- **1-D Array Operations (`1Doperations.c`, `merge.c`):** Menu-driven insert/delete at index, linear search, ascending sort, and merging two 1-D arrays
- **Matrix & Image Rotation (`matrixmultiply.c`, `transpose.c`, `ninetydegree.c`):** Matrix multiplication, matrix transpose, and in-place 90-degree clockwise rotation on an $n \times n$ matrix
- **Polynomial Arithmetic (`polynomial.c`):** Single-variable polynomial representation via 1-D arrays supporting addition, subtraction, and multiplication
### Structures, Pointers & Dynamic Memory
C programs working with `struct` definitions, pass-by-address, and dynamic memory allocation:
- **Employee & Student Records (`structemployee.c`, `studentgpa.c`):** Employee payroll with gross salary via structure arrays, and dynamic allocation for student `Roll_No`, `Semester`, and `SGPA` records
- **Complex, Rational & Time Structures (`complex.c`, `swap.c`, `structuretime.c`):** Complex number addition and call-by-address multiplication, swapping rational (`num`, `denum`) structures, and adding `Time` (`hours`, `minutes`) structures
- **Dynamic 1-D Array (`dynamicarray.c`):** Even and odd element sum calculation over a dynamically allocated array
### Structures, Pointers & Dynamic Memory
C programs working with `struct` definitions, pass-by-address, and dynamic memory allocation:
- **Employee & Student Records (`structemployee.c`, `studentgpa.c`):** Employee payroll with gross salary via structure arrays, and dynamic allocation for student `Roll_No`, `Semester`, and `SGPA` records
- **Complex, Rational & Time Structures (`complex.c`, `swap.c`, `structuretime.c`):** Complex number addition and call-by-address multiplication, swapping rational (`num`, `denum`) structures, and adding `Time` (`hours`, `minutes`) structures
- **Dynamic 1-D Array (`dynamicarray.c`):** Even and odd element sum calculation over a dynamically allocated array
