#include <stdio.h>

long factorial(int n) {
    long res = 1;
    for (int i = 1; i <= n; i++)
		res *= i;
    return res;
}

int main() {
    printf("%ld\n", factorial(5));
    return 0;
}
