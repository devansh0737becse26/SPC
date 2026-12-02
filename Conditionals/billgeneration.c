#include<stdio.h>
int main(){
char product[100];
int quantity;
int price;
printf("BILL GENERATOR \n");
printf("Enter Product Name:");
scanf("%[^\n]s", &product);
printf("Enter quantity:");
scanf("%d",&quantity);
printf("Enter price per item:");
scanf("%d", &price);
printf("Total bill amount is:%d",quantity*price);
return 0;
}