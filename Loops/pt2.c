#include<stdio.h>
int main(){
    int P,a,b,c;
    scanf("%d",&P);
    for(a=1; a<=P;a++){
        for(b=a+1;b<=P;b++){
            for(c=b+1;c<=P;c++){
                if(a+b+c==P && a*a+b*b==c*c){
                    printf("%d %d %d",a,b,c);
                    goto done;
                }
            }
        }
    }
    printf("NONE");
    done:
    return 0;
}