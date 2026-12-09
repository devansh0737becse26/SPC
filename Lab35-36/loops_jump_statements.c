#include <stdio.h>

int main() {
    // (a) First 10 Fibonacci numbers
    int t1 = 0, t2 = 1, next;
    printf("(a) First 10 Fibonacci numbers:\n    ");
    for (int i = 1; i <= 10; i++) {
        printf("%d ", t1);
        next = t1 + t2;
        t1 = t2;
        t2 = next;
    }
    printf("\n\n");

    // (b) Sum of even numbers till N
    int n, evenSum = 0;
    printf("(b) Enter value of N: ");
    scanf("%d", &n);
    for (int i = 2; i <= n; i += 2) {
        evenSum += i;
    }
    printf("    Sum of even numbers from 1 to %d = %d\n\n", n, evenSum);

    // (c) Demonstration of continue, break, and goto
    printf("(c) Demonstrating continue (skip 3), break (stop at 6), and goto:\n    ");
    for (int i = 1; i <= 10; i++) {
        if (i == 3) {
            continue; // Skip 3
        }
        if (i == 6) {
            printf("[break at 6] ");
            break;    // Stop loop at 6
        }
        printf("%d ", i);
    }
    printf("\n    Jumping using goto...\n");
    goto end_section;

    printf("    This line is skipped by goto.\n");

end_section:
    printf("    Reached label 'end_section' successfully.\n");
    return 0;
}
