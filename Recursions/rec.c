#include <stdio.h>
int descendingOrder(int n){
    if (n==0){
        return 0;
    }
    printf("%d",n);
    descendingOrder(n-1);
}
    int main(){
        descendingOrder(5);
}