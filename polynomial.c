#include <stdio.h>

void printPoly(int p[], int deg) {
    for (int i = deg; i >= 0; i--) {
        printf("%dx^%d", p[i], i);
        if (i > 0) printf(" + ");
    }
    printf("\n");
}

int main() {
    int d1, d2;
    printf("Enter max degree of Polynomial 1: ");
    scanf("%d", &d1);
    int p1[d1 + 1];
    printf("Enter coefficients from lowest to highest degree: ");
    for (int i = 0; i <= d1; i++) scanf("%d", &p1[i]);

    printf("Enter max degree of Polynomial 2: ");
    scanf("%d", &d2);
    int p2[d2 + 1];
    printf("Enter coefficients from lowest to highest degree: ");
    for (int i = 0; i <= d2; i++) scanf("%d", &p2[i]);

    // Addition & Subtraction
    int maxDeg = (d1 > d2) ? d1 : d2;
    int sum[100] = {0}, diff[100] = {0};

    for (int i = 0; i <= maxDeg; i++) {
        int v1 = (i <= d1) ? p1[i] : 0;
        int v2 = (i <= d2) ? p2[i] : 0;
        sum[i] = v1 + v2;
        diff[i] = v1 - v2;
    }

    printf("\nSum Polynomial: ");
    printPoly(sum, maxDeg);

    printf("Difference Polynomial: ");
    printPoly(diff, maxDeg);

    // Multiplication
    int prod[200] = {0};
    for (int i = 0; i <= d1; i++) {
        for (int j = 0; j <= d2; j++) {
            prod[i + j] += p1[i] * p2[j];
        }
    }
    printf("Product Polynomial: ");
    printPoly(prod, d1 + d2);

    return 0;
}
