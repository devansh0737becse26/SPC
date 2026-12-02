#include <stdio.h>
int main(){
    int n,i,x,count=0,sum=0,max=0;
    scanf("%d",&n);
    for(i=1; i<=n;i++){
        scanf("%d",&x);
        if(x<=0){
            continue;
        }
        count++;
        sum=sum+x;
        if(x>max){
            max=x;
        }

    }
    if(count==0){
        printf("NONE");

    }
    else{
    printf("%d %d %d",count,sum,max);
}
}