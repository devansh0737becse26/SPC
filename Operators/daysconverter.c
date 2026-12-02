#include <stdio.h>
int main(){
int totaldays,y,w,d;
printf("Enter total days:");
scanf("%d",&totaldays);
y=totaldays/365;
w=(totaldays%365)/7;
d=(totaldays%365)%7;
printf("%d Years, %d Weeks, %d Days",y,w,d);
    return 0;
}