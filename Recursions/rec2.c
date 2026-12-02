#include <stdio.h>
int sumofnumbers(int n){
    if (n==0){
        return 0;
    }
    return n+sumofnumbers(n-1);
}
int main(){
    printf("%d",sumofnumbers(5));
    return 0;
}