#include <stdio.h>

// Global variable accessible throughout the file
int globalCount = 100;

int main() {
    // Local variables with clear naming conventions
    int studentAge = 18;
    float cgpa_score = 8.95f;
    char gradeLetter = 'A';
    const int MAX_MARKS = 100;

    printf("Student Age   : %d\n", studentAge);
    printf("CGPA Score    : %.2f\n", cgpa_score);
    printf("Grade         : %c\n", gradeLetter);
    printf("Max Marks     : %d (constant)\n", MAX_MARKS);
    printf("Global Count  : %d\n", globalCount);

    // Block scope demonstration
    {
        int blockVar = 50;
        int studentAge = 20; // Shadows outer studentAge inside this block
        printf("\nInside inner block -> blockVar: %d, studentAge: %d\n", blockVar, studentAge);
    }

    printf("Outside inner block -> studentAge: %d\n", studentAge);
    return 0;
}
