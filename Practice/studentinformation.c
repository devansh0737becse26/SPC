#include<stdio.h>
int main(){
    char name[100];
int age;
float percentage;
printf("Enter Your Name:");
scanf("%[^\n]s",&name);
printf("Enter your age:");
scanf("%d", &age);
printf("Enter your percentage:");
scanf("%f", &percentage);
printf("Your name is %s, your age is %d, your percentage is %.2f .",name,age,percentage);



    return 0;

}