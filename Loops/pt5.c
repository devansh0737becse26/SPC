#include <stdio.h>
int main(){
    int n,k,i,pos=0;
scanf("%d %d",&n,&k);
for(i=2; i<=n;i++){
    pos=(pos+k)%i;
}
printf("%d",pos+1);
}