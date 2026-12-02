#include<stdio.h>
struct student {
int studentrollno;
char studentname[100];

};
struct employee {
int employeeid;
char employeename[100];
float employeeSalary;
};
int main (){
    struct student s1;
printf("Enter Student name :");
fgets(s1.studentname, sizeof(s1.studentname),stdin);
printf("Enter your roll no :");
scanf("%d", &s1.studentrollno);
printf("The name of student is %s and his roll no is %d", s1.studentname, s1.studentrollno);
