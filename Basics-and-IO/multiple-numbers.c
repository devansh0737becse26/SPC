#include <stdio.h>
int main(){
int mynumbers[10];
for(int i=0;i<10;i++){
    printf("Enter %d value :",i+1);
    scanf("%d",&mynumbers[i]);

}
for(int i=0;i<10;i++){
    printf("Entered value %d is %d \n",i+1,mynumbers[i]);
}
    return 0;
}