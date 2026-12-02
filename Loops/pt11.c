#include <stdio.h>
int main(){
    int n,i,m,pass=0,max=0,min=999;
    float avg,sum=0;
    scanf("%d",&n);
    for(i=1;i<=n;i++){
        scanf("%d",&m);
        if(m>=40){
            pass++;
        }
        if(m>max){
            max=m;
        }
        if(m<min){
            min=m;
        }
        sum=sum+m;
    }
    avg=(float)sum/n;
    printf("%d %d %d %.2f",pass,max,min,avg);
}