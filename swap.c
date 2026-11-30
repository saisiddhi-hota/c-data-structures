#include <stdio.h>
//Define the rational structure
struct rational {
    int num;
    int denum;
};
//Function to swap two rational variables using pointers
void swap(struct rational *r1, struct rational *r2) {
    struct rational temp = *r1;
    *r1 = *r2;
    *r2 = temp;
}
int main() {
    // Initialize two rational variables
    struct rational r1 = {1, 2};
    struct rational r2 = {3, 4}; 
    printf("Before Swap:\n");
    printf("r1 = %d/%d, r2 = %d/%d\n", r1.num, r1.denum, r2.num, r2.denum);
    // Pass addresses to swap by reference
    swap(&r1, &r2);

    printf("r1 = %d/%d, r2 = %d/%d\n", r1.num, r1.denum, r2.num, r2.denum);

    return 0;
}
