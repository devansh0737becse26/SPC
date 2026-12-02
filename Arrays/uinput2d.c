#include <stdio.h>

int main(){
    int r, c;

    printf("Enter the number of rows and columns: ");
    scanf("%d %d", &r, &c);

    // Simple check: stop if user enters 0 or negative sizes
    if (r <= 0 || c <= 0) {
        printf("Invalid dimensions! Please enter positive integers.\n");
        return 1;
    }

    printf("++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++\n");

    int arr2d[r][c];
    for(int i = 0; i < r; i++){
        for(int j = 0; j < c; j++){
            printf("Enter the value of arr2d[%d][%d]: ", i, j);
            scanf("%d", &arr2d[i][j]);
        }
    }
    printf("++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++\n");
    
    for(int i = 0; i < r; i++){
        for(int j = 0; j < c; j++){
            printf("[%d,%d]%d ", i, j, arr2d[i][j]);
        }
        printf("\n"); 
    }
    return 0;
}