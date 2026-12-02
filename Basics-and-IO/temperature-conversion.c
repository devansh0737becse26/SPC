#include <stdio.h>
int main(){
float C;
printf("TEMPERATURE CONVERTOR(C to F)\n");
printf("Enter Temperature in Celcius:");
scanf("%f", &C);
printf("Temperature in Fahrenheit:%.2f", (C*9/5+32));
    return 0;
}