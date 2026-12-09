#include <stdio.h>

int main() {
    int a, b, c, max;

    printf("Enter three integers: ");
    scanf("%d %d %d", &a, &b, &c);

    // Nested ternary operator to find maximum
    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    printf("Maximum of %d, %d, and %d is: %d\n", a, b, c, max);

    // Type casting demonstrations
    int num = 7, denom = 2;
    float exactDiv = (float)num / denom;
    float pi = 3.92f;
    int truncated = (int)pi;
    char ch = 'A';
    int asciiVal = (int)ch;
    char nextChar = (char)(asciiVal + 2);

    printf("\n--- Type Casting Examples ---\n");
    printf("int to float : (float)%d / %d = %.2f\n", num, denom, exactDiv);
    printf("float to int : (int)%.2f = %d\n", pi, truncated);
    printf("char to int  : (int)'%c' = %d\n", ch, asciiVal);
    printf("int to char  : (char)(%d + 2) = '%c'\n", asciiVal, nextChar);

    return 0;
}
