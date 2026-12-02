#include<stdio.h>
int main(){
    int p,r,t,y=0;
    scanf("%d %d %d",&p,&r,&t);
while(p<t){
    p=p+(p*r)/100;
    y++;
}
    printf("%d %d",y,p);
}