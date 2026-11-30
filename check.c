#include <stdio.h>

void check(int num) {
    if (num % 2 == 0) printf("Even");
    else printf("Odd");
}

int main() {
    check(7);
    check(12);
    return 0;
}
