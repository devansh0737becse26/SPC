#include <stdio.h>
int main(){
    printf("%d \n",5&3);
    printf("%d \n",5|3);
    printf("%d \n",5^3);
    printf("%d \n",5<<1);
    printf("%d \n",5>>1);
    int a=10;
    printf("%d \n",a);
    //a=a+2;
    a+=2;
    printf("%d \n",a);
    double b=2;
    char x='a';
    printf("%d \n",sizeof(a));
printf("%d \n",sizeof(b));
printf("%d \n",sizeof(x));


    return 0;
}