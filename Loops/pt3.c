#include<stdio.h>
int main(){
  int x,count=0;
  retry:
  scanf("%d",&x);
  if(x<1 || x>100){
    count++;
    goto retry;
  }
  printf("%d %d",x,count);
  return 0;
}