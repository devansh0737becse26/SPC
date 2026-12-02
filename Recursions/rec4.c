// nth raise power
#include <stdio.h>
int power(int B,int E){
    if(E==0){
        return 1;
    }
    return B*power(B,E-1);
}
int main(){
    printf("%d",power(2,5));
}