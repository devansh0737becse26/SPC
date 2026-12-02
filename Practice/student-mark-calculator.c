#include <stdio.h>
int main(){
    int a,b,c;
 printf("Enter English marks:");
 scanf("%d",&a);
 printf("Enter Mathematics marks:");
 scanf("%d" ,&b);
 printf("Enter CS marks:");
 scanf("%d", &c);
 printf("Total marks of student: %d\n", a+b+c);
 printf("Average marks:%.2f",(float)(a+b+c)/3);
 return 0;


}