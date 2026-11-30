#include <stdio.h>

// Independent helper function to calculate factorial
long long find_factorial(int n) {
    long long res = 1;
    for (int i = 1; i <= n; i++) res *= i;
    return res;
}

// Permutation function that internally CALLS find_factorial
long long permutation(int n, int r) {
    if (r > n || n < 0 || r < 0) return 0; // Validation safety check
    return find_factorial(n) / find_factorial(n - r);
}

int main() {
    int n = 5, r = 2;
    printf("%dP%d = %lld\n", n, r, permutation(n, r));
    return 0;
}
