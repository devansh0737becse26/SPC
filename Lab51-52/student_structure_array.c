#include <stdio.h>

struct Student {
    int rollNo;
    char name[50];
    float marks;
};

int main() {
    int n;
    struct Student s[20];

    printf("Enter number of students: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        printf("\nStudent %d (RollNo Name Marks): ", i + 1);
        scanf("%d %49s %f", &s[i].rollNo, s[i].name, &s[i].marks);
    }

    printf("\n----- Student Records -----\n");
    printf("%-10s %-15s %-8s\n", "Roll No", "Name", "Marks");
    for (int i = 0; i < n; i++) {
        printf("%-10d %-15s %.2f\n", s[i].rollNo, s[i].name, s[i].marks);
    }

    return 0;
}
