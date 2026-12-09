#include <stdio.h>

struct Employee {
    int id;
    char name[50];
    float salary[3]; // Array within structure (last 3 months' salaries)
};

int main() {
    struct Employee emp[5]; // Array of 5 structures

    printf("Enter details of 5 employees:\n");
    for (int i = 0; i < 5; i++) {
        printf("Employee %d (ID Name Sal1 Sal2 Sal3): ", i + 1);
        scanf("%d %49s %f %f %f", &emp[i].id, emp[i].name,
              &emp[i].salary[0], &emp[i].salary[1], &emp[i].salary[2]);
    }

    printf("\n----- Employee Information -----\n");
    printf("%-6s %-12s %-28s %-10s\n", "ID", "Name", "3-Month Salaries", "Average");
    for (int i = 0; i < 5; i++) {
        float avg = (emp[i].salary[0] + emp[i].salary[1] + emp[i].salary[2]) / 3.0f;
        printf("%-6d %-12s %.0f, %.0f, %.0f           %.2f\n",
               emp[i].id, emp[i].name,
               emp[i].salary[0], emp[i].salary[1], emp[i].salary[2], avg);
    }

    return 0;
}
