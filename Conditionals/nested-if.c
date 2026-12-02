#include <stdio.h>
int main(){
    int age;
    char citizenship;
    scanf("%d %c",&age,&citizenship);
if(age >= 18)
{
    if(citizenship == 'y' || citizenship =='Y')
    {
        printf("Eligible to vote");
    }
    else
    {
        printf("Not a citizen not Eligible to vote");
    }
}
else
{
    printf("Not eligible to vote");
}

return 0;
}