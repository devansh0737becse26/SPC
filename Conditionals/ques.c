
#include <stdio.h>

int main()
{
    int p,a;
    char t;
    scanf("%c %d %d",&t,&p,&a);

    if(t=='R'){
        if(p==0){
            if(a>=5000){
                printf("Free Standard Delivery");
            }
            else{
                printf("Standard Delivery Charge: 100");
            }
        }
        else{
            if(a>=3000){
                printf("Priority Delivery: 50");
            }
            else{
                printf("Priority Delivery: 100");
            }
        }
    }
    else if(t=='E'){
        if(p==0){
            if(a>=2000){
                printf("Express Delivery: 0");
            }
            else{
                printf("Express Delivery: 150");
            }
        }
        else{
            if(a>=5000){
                printf("Express Priority Delivery: 0");
            }
            else{
                printf("Express Priority Delivery: 200");
            }
        }
    }
    else if(t=='B'){
        if(p==0){
            if(a>=10000){
                printf("Bulk Discount: 10%");
            }
            else{
                printf("Bulk Discount: 5%");
            }
        }
        else{
            if(a>=10000){
                printf("Bulk Priority Discount: 15%");
            }
            else{
                printf("Bulk Priority Discount: 8%");
            }
        }
    }
    else{
        printf("Invalid Order Type");
    }

    return 0;
}
