#include <stdio.h>

int main() {
    // Part 1: 1D Array for student marks
    int n;
    printf("Enter number of students: ");
    scanf("%d", &n);

    float marks[50], total = 0, highest, lowest;
    printf("Enter marks of %d students: ", n);
    for (int i = 0; i < n; i++) {
        scanf("%f", &marks[i]);
        total += marks[i];
        if (i == 0) {
            highest = lowest = marks[i];
        } else {
            if (marks[i] > highest) highest = marks[i];
            if (marks[i] < lowest) lowest = marks[i];
        }
    }

    printf("\nTotal = %.2f | Average = %.2f | Highest = %.2f | Lowest = %.2f\n",
           total, total / n, highest, lowest);

    // Part 2: 2D Array for 2x2 Matrix Addition
    int A[2][2], B[2][2], Sum[2][2];
    printf("\nEnter elements of first 2x2 matrix:\n");
    for (int i = 0; i < 2; i++)
        for (int j = 0; j < 2; j++)
            scanf("%d", &A[i][j]);

    printf("Enter elements of second 2x2 matrix:\n");
    for (int i = 0; i < 2; i++)
        for (int j = 0; j < 2; j++)
            scanf("%d", &B[i][j]);

    printf("\nMatrix Addition Result:\n");
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            Sum[i][j] = A[i][j] + B[i][j];
            printf("%4d", Sum[i][j]);
        }
        printf("\n");
    }

    return 0;
}
