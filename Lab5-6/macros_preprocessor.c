#include <stdio.h>

// Defining constant and function-like macros
#define PI 3.14159
#define SQUARE(x) ((x) * (x))

int main() {
    float radius = 5.0;
    float area;

    /* Calculating area of circle using defined macros */
    area = PI * SQUARE(radius);

    printf("Radius of circle: %.2f\n", radius);
    printf("Value of PI macro: %.5f\n", PI);
    printf("Area of circle: %.2f\n", area);

    // Comments like this line are ignored by the compiler
    return 0;
}
