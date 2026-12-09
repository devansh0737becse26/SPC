#include <stdio.h>
#include <string.h>

// Portable string reverse helper (equivalent to strrev)
void reverseString(char str[]) {
    int i = 0, j = (int)strlen(str) - 1;
    while (i < j) {
        char temp = str[i];
        str[i] = str[j];
        str[j] = temp;
        i++;
        j--;
    }
}

int main() {
    char str1[100], str2[100], temp[200];
    int choice;

    printf("Enter first string : ");
    scanf("%99s", str1);
    printf("Enter second string: ");
    scanf("%99s", str2);

    do {
        printf("\n--- String Functions Menu ---\n");
        printf("1. Length (strlen)\n");
        printf("2. Copy (strcpy)\n");
        printf("3. Concatenate (strcat)\n");
        printf("4. Compare (strcmp)\n");
        printf("5. Reverse (strrev)\n");
        printf("6. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Length of '%s' = %zu, Length of '%s' = %zu\n",
                       str1, strlen(str1), str2, strlen(str2));
                break;
            case 2:
                strcpy(temp, str1);
                printf("Copied string (strcpy): %s\n", temp);
                break;
            case 3:
                strcpy(temp, str1);
                strcat(temp, str2);
                printf("Concatenated string (strcat): %s\n", temp);
                break;
            case 4:
                if (strcmp(str1, str2) == 0)
                    printf("Strings are EQUAL.\n");
                else
                    printf("Strings are NOT equal (strcmp = %d).\n", strcmp(str1, str2));
                break;
            case 5:
                strcpy(temp, str1);
                reverseString(temp);
                printf("Reversed '%s' = %s\n", str1, temp);
                break;
            case 6:
                printf("Exiting menu...\n");
                break;
            default:
                printf("Invalid choice!\n");
        }
    } while (choice != 6);

    return 0;
}
