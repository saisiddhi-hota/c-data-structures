#include <stdio.h>

float amount(float p, float r, int t) {
    return p + (p * r * t) / 100.0;
}

int main() {
    printf("Total Amount: %.2f\n", amount(10000.0, 5.5, 3));
    return 0;
}
