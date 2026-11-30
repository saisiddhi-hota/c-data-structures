#include <stdio.h>

float area(float r) { return 3.14 * r * r; }
float perimeter(float r) { return 2 * 3.14 * r; }

int main() {
    float r = 7.0;
    printf("Area: %.2f\nPerimeter: %.2f\n", area(r), perimeter(r));
    return 0;
}
