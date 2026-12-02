#include <stdio.h>
int main (){
    int unitconsumed,billamount;
float surgecharge,totalamount;
printf("Enter Units Consumed:");
scanf("%d", &unitconsumed);
billamount=(unitconsumed<=100)?unitconsumed*2:
(unitconsumed<=300)?100*2+(unitconsumed-100)*3:
(unitconsumed<=600)?100*2+200*3+(unitconsumed-300)*5:
(100*2+200*3+300*5+(unitconsumed-600)*7);
surgecharge=(billamount>2000)?billamount*0.10:0;
totalamount=(billamount+surgecharge+100);
printf("The total electricity Bill is:%.2f",totalamount);
return 0;
}
