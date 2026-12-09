#include <stdio.h>

long long factorial(int n) {
    long long fact = 1;
    for (int i = 1; i <= n; i++) {
        fact *= i;
    }
    return fact;
}

int isPrime(int n) {
    if (n <= 1) return 0;
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) return 0;
    }
    return 1;
}

void swapNumbers(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main() {
    int n, x, y;

    printf("(a) Enter a number for factorial: ");
    scanf("%d", &n);
    printf("    Factorial of %d = %lld\n\n", n, factorial(n));

    printf("(b) Prime check for %d: %s\n\n", n, isPrime(n) ? "Prime" : "Not Prime");

    printf("(c) Enter two numbers to swap: ");
    scanf("%d %d", &x, &y);
    printf("    Before swap: x = %d, y = %d\n", x, y);
    swapNumbers(&x, &y);
    printf("    After swap : x = %d, y = %d\n", x, y);

    return 0;
}
