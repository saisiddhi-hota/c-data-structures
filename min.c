#include <stdio.h>

// Finds the minimum of two numbers using if-else
int min2(int a, int b) {
    if (a < b) {
        return a;
    } else {
        return b;
    }
}

// Finds the minimum of three numbers by reusing min2
int min3(int a, int b, int c) {
    return min2(min2(a, b), c);
}

int main() {
    int x = 15, y = 42, z = 7;

    printf("Minimum of two (%d, %d): %d\n", x, y, min2(x, y));
    printf("Minimum of three (%d, %d, %d): %d\n", x, y, z, min3(x, y, z));

    return 0;
}
