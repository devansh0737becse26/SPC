#include <stdio.h>

int main() {
    int num, temp, digits = 0, sum = 0;

    printf("Enter a positive integer: ");
    scanf("%d", &num);

    // Count number of digits using for loop
    for (temp = num; temp != 0; temp /= 10) {
        digits++;
    }

    // Calculate sum of each digit raised to the power of digits
    for (temp = num; temp != 0; temp /= 10) {
        int rem = temp % 10;
        int power = 1;
        for (int i = 0; i < digits; i++) {
            power *= rem;
        }
        sum += power;
    }

    if (sum == num) {
        printf("%d is an Armstrong number.\n", num);
    } else {
        printf("%d is NOT an Armstrong number.\n", num);
    }

    return 0;
}
