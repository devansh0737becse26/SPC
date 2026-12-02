#include<stdio.h>
int countnoofdigits(int n){
    if(n>0 && n<10){
        return 1;
    }
    return 1+countnoofdigits(n/10);
}
int main(){
printf("%d",countnoofdigits(65489348));

}