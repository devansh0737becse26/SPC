#include<stdio.h>
int main(){
    int i,j,k;
    for(i=1;i<=5;i++){
        for(j=1;j<=5;j++){
        if(i==1||i==5||j==5||j==2){
            printf("* " );
        }else{
            printf("  ");
        }
    }
    printf("\n");
}
printf("\n");
 for(i=1;i<=5;i++){
        for(j=1;j<=5;j++){
        if(i==1||i==5||i==3||j==1){
            printf("* " );
        }else{
            printf("  ");
        }
    }
    printf("\n");
}
printf("\n");
 for(i=1;i<=6;i++)
    {
        for(j=1;j<i;j++)
        {
            printf(" ");
        }
        for(k=1;k<=7-i;k++)
        {
            if(k==1 || k==7-i)
                printf("* ");
            else
                printf("  ");
        }
        printf("\n");
}
printf("\n");

 for(i=1;i<=6;i++)
    {
        for(j=1;j<=6-i;j++)
        {
            printf(" ");
        }
        for(k=1;k<=i;k++)
        {
            if(k==1 || k==i || i==4)
                printf("* ");
            else
                printf("  ");
        }
        printf("\n");
    }
}