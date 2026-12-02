#include <stdio.h>

int main() {
    int pin, a, i;
    scanf("%d", &pin);          // 1. Read the main pin first (4821)

    for (i = 1; i <= 3; i++) {  // 2. Loop for Attempt 1, Attempt 2, Attempt 3
        scanf("%d", &a);        //    Read the current attempt

        if (a == pin) {         // 3. If it matches the pin:
            printf("GRANTED %d", i);
            return 0;           //    Stop the whole program immediately!
        }
    }

    // 4. If the loop finished all 3 tries and never matched:
    printf("LOCKED");
    return 0;
}