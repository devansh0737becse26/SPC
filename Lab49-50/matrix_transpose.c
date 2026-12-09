#include <stdio.h>

int main() {
    int r, c;
    int mat[10][10], trans[10][10];

    printf("Enter rows and columns of the matrix: ");
    scanf("%d %d", &r, &c);

    printf("Enter matrix elements (%dx%d):\n", r, c);
    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++)
            scanf("%d", &mat[i][j]);

    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++)
            trans[j][i] = mat[i][j];

    printf("\nTranspose of the Matrix (%dx%d):\n", c, r);
    for (int i = 0; i < c; i++) {
        for (int j = 0; j < r; j++) {
            printf("%4d", trans[i][j]);
        }
        printf("\n");
    }

    return 0;
}
