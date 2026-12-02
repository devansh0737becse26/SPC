#include <stdio.h>
struct employee{
    int employeeid;
    char employeename[50];
};
int main(){
    struct employee e1;
printf("Enter Employee name :");
fgets(e1.employeename, sizeof(e1.employeename),stdin);
printf("Enter employee ID :");
scanf("%d", &e1.employeeid);
printf("The name of Employee is %s and his employee id is %d", e1.employeename, e1.employeeid);
return 0;
}