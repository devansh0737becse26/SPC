// multiplication numbers
#include <stdio.h>
int multiplicationnumber(int n){
    if (n==0){
        return 1;
    }
   return n*multiplicationnumber(n-1);
}
    int main(){
        printf("%d",multiplicationnumber(6));
}