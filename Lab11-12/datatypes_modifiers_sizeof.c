#include <stdio.h>

int main() {
    char ch = 'C';
    short int sNum = 32000;
    int iNum = 100000;
    long int lNum = 123456789L;
    unsigned int uNum = 45000U;
    float fNum = 12.5f;
    double dNum = 45.6789;

    printf("--- Sizes of Data Types (in bytes) ---\n");
    printf("char         : %zu byte\n", sizeof(ch));
    printf("short int    : %zu bytes\n", sizeof(sNum));
    printf("int          : %zu bytes\n", sizeof(iNum));
    printf("long int     : %zu bytes\n", sizeof(lNum));
    printf("unsigned int : %zu bytes\n", sizeof(uNum));
    printf("float        : %zu bytes\n", sizeof(fNum));
    printf("double       : %zu bytes\n", sizeof(dNum));

    int a = 25, b = 4;
    printf("\n--- Sample Arithmetic Operations (a = %d, b = %d) ---\n", a, b);
    printf("Addition       : %d + %d = %d\n", a, b, a + b);
    printf("Subtraction    : %d - %d = %d\n", a, b, a - b);
    printf("Multiplication : %d * %d = %d\n", a, b, a * b);
    printf("Division       : %d / %d = %d\n", a, b, a / b);
    printf("Modulus        : %d %% %d = %d\n", a, b, a % b);
    printf("Float Division : %.2f / %.2f = %.2f\n", fNum, 2.5f, fNum / 2.5f);

    return 0;
}
