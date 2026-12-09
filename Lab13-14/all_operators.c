#include <stdio.h>

int main() {
    int a = 12, b = 5;

    printf("Given: a = %d, b = %d\n\n", a, b);

    printf("1. Arithmetic Operators:\n");
    printf("   a + b = %d, a - b = %d, a * b = %d, a / b = %d, a %% b = %d\n",
           a + b, a - b, a * b, a / b, a % b);

    printf("\n2. Relational Operators:\n");
    printf("   a > b : %d | a < b : %d | a == b : %d | a != b : %d\n",
           a > b, a < b, a == b, a != b);

    printf("\n3. Logical Operators:\n");
    printf("   (a > 0 && b > 0) : %d\n", (a > 0 && b > 0));
    printf("   (a > 20 || b > 0): %d\n", (a > 20 || b > 0));
    printf("   !(a == b)        : %d\n", !(a == b));

    printf("\n4. Assignment Operators:\n");
    int x = a;
    x += b;
    printf("   After x += b (x = a): %d\n", x);
    x -= 3;
    printf("   After x -= 3        : %d\n", x);

    printf("\n5. Increment / Decrement Operators:\n");
    int c = 10;
    printf("   Initial c       = %d\n", c);
    printf("   Pre-inc (++c)   = %d\n", ++c);
    printf("   Post-dec (c--)  = %d\n", c--);
    printf("   Final c         = %d\n", c);

    printf("\n6. Bitwise Operators:\n");
    printf("   a & b  = %d\n", a & b);
    printf("   a | b  = %d\n", a | b);
    printf("   a ^ b  = %d\n", a ^ b);
    printf("   a << 1 = %d\n", a << 1);
    printf("   a >> 1 = %d\n", a >> 1);

    return 0;
}
