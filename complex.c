#include <stdio.h>

struct complex {
    float real;
    float imag;
};

struct complex add(struct complex num1, struct complex num2);
void multiply(const struct complex *num1, const struct complex *num2, struct complex *result);

int main() {
    struct complex c1, c2, sum, prod;

    printf("Enter real and imaginary parts of first complex number:\n");
    scanf("%f %f", &c1.real, &c1.imag);

    printf("Enter real and imaginary parts of second complex number:\n");
    scanf("%f %f", &c2.real, &c2.imag);

    sum = add(c1, c2);
    printf("\nSum = %.2f + %.2fi\n", sum.real, sum.imag);

    multiply(&c1, &c2, &prod);
    printf("Product = %.2f + %.2fi\n", prod.real, prod.imag);

    return 0;
}

struct complex add(struct complex num1, struct complex num2) {
    struct complex temp;
    temp.real = num1.real + num2.real;
    temp.imag = num1.imag + num2.imag;
    return temp;
}

void multiply(const struct complex *num1, const struct complex *num2, struct complex *result) {
    // Formula: (a+bi)*(c+di) = (ac - bd) + (ad + bc)i
    result->real = (num1->real * num2->real) - (num1->imag * num2->imag);
    result->imag = (num1->real * num2->imag) + (num1->imag * num2->real);
}
