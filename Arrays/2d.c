#include <stdio.h>
int main(){

    int oned[5]={1,2,3,4,5};
    int twod[2][3]=
    {{1,2,3},
     {4,5,6}};

   // printf("%d",twod[1][2]);

    for(int i=0;i<2;i++){
        for(int j=0;j<3;j++){
            printf("[%d,%d]%d ",i,j,twod[i][j]);
        }
        printf("\n");
    }

    

return 0;
}