#include<stdio.h>
int main(){
int bs;
char name[100];
int hra;
int da;
printf("EMPLOYEE SALARY DETAILS!\n");
printf("Enter Employee Name:");
scanf("%[^\n]s", &name);
printf("Enter basic salary:");
scanf("%d", &bs);
printf("Enter HRA:");
scanf("%d",&hra);
printf("Enter DA:");
scanf("%d", &da);
printf("GROSS SALARY IS :%d",bs+hra+da);

    return 0;
}