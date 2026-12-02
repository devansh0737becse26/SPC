#include <stdio.h>

int main() {
    int n, i, j;
    scanf("%d", &n);

    // 1. UPPER HALF: Row i goes from 1 up to n
    for (i = 1; i <= n; i++) {
        // Piece 1: Left stars
        for (j = 1; j <= i; j++) {
            printf("*");
        }
        // Piece 2: Middle spaces
        for (j = 1; j <= 2 * (n - i); j++) {
            printf(" ");
        }
        // Piece 3: Right stars
        for (j = 1; j <= i; j++) {
            printf("*");
        }
        printf("\n");
    }

    // 2. LOWER HALF: Same rows in reverse, from n down to 1
    for (i = n; i >= 1; i--) {
        // Piece 1: Left stars
        for (j = 1; j <= i; j++) {
            printf("*");
        }
        // Piece 2: Middle spaces
        for (j = 1; j <= 2 * (n - i); j++) {
            printf(" ");
        }
        // Piece 3: Right stars
        for (j = 1; j <= i; j++) {
            printf("*");
        }
        printf("\n");
    }

    return 0;
}