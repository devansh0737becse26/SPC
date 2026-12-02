#include <stdio.h>
int main() 
{
  char mysentence[100];
  printf("Enter your name :");
  scanf("%10[^\n]s", &mysentence);
  printf("Your Name:%s", mysentence);
return 0;
}
