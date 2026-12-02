#include <stdio.h>
int main(){
    int n,off,on,i,occ=0,peak=0,max=0;
    scanf("%d",&n);
    for(i=0; i<n;i++){
        scanf("%d %d",&off,&on);
        occ=occ-off+on;
        if(occ>max){
            max=occ;
        }
    }
    printf("%d %d",max,occ);
}