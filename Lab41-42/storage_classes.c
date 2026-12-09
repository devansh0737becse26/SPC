#include <stdio.h>

// Global variable referenced via extern
int globalVal = 50;

void demonstrateStatic() {
    auto int normalVar = 0;     // Re-initialized on every call
    static int staticVar = 0;   // Retains value across function calls
    normalVar++;
    staticVar++;
    printf("  auto normalVar = %d | static staticVar = %d\n", normalVar, staticVar);
}

int main() {
    extern int globalVal;       // Refers to global variable defined above
    register int regCounter;    // Hint to store loop variable in CPU register

    printf("1. extern globalVal = %d\n\n", globalVal);

    printf("2. auto vs static across 3 function calls:\n");
    demonstrateStatic();
    demonstrateStatic();
    demonstrateStatic();

    printf("\n3. register variable loop: ");
    for (regCounter = 1; regCounter <= 5; regCounter++) {
        printf("%d ", regCounter);
    }
    printf("\n");

    return 0;
}
