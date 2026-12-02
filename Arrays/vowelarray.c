#include <stdio.h>

int main() {
    int n, i, j, temp, count = 0;

    printf("Enter number of characters: ");
    scanf("%d", &n);

    char myarray[n];

    printf("Enter %d characters:\n", n);
    for(i = 0; i < n; i++) {
        scanf(" %c", &myarray[i]); 
    }

    for(i = 0; i < n; i++) {
        if(myarray[i] == 'a' || myarray[i] == 'e' || myarray[i] == 'i' || myarray[i] == 'o' || myarray[i] == 'u' ||
           myarray[i] == 'A' || myarray[i] == 'E' || myarray[i] == 'I' || myarray[i] == 'O' || myarray[i] == 'U') {
        
            count++;
        }

    }


        printf("Number of vowels in the array: %d\n", count);
}