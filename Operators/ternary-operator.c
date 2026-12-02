#include <stdio.h>
int main(){
    int age = 15;
    char canvote[]="Eligible";
    char cannotvote[]="Not Eligible";
    char *result;
     result=(age>=18)?canvote:cannotvote;
     printf("%s",result);
}