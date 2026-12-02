#include <stdio.h>

int main()
{
    int i, j;

    for(i=1; i<=5; i++)
    {
        /* D */
        for(j=1; j<=5; j++)
        {
            if(j==1 || (j==5 && i!=1 && i!=5) || ((i==1 || i==5) && j<5))
                printf("* ");
            else
                printf("  ");
        }
        printf("  ");

        /* E */
        for(j=1; j<=5; j++)
        {
            if(j==1 || i==1 || i==3 || i==5)
                printf("* ");
            else
                printf("  ");
        }
        printf("  ");

        /* V */
        for(j=1; j<=9; j++)
        {
            if(j==i || j==10-i)
                printf("* ");
            else
                printf("  ");
        }
        printf("  ");

        /* A */
        for(j=1; j<=5; j++)
        {
            if((i==1 && j==3) || (i==2 && (j==2 || j==4)) ||
               i==3 || (i>=4 && (j==1 || j==5)))
                printf("* ");
            else
                printf("  ");
        }
        printf("  ");

        /* N */
        for(j=1; j<=5; j++)
        {
            if(j==1 || j==5 || i==j)
                printf("* ");
            else
                printf("  ");
        }
        printf("  ");

        /* S */
        for(j=1; j<=5; j++)
        {
            if(i==1 || i==3 || i==5 || (j==1 && i==2) || (j==5 && i==4))
                printf("* ");
            else
                printf("  ");
        }
        printf("  ");

        /* H */
        for(j=1; j<=5; j++)
        {
            if(j==1 || j==5 || i==3)
                printf("* ");
            else
                printf("  ");
        }

        printf("\n");
    }

    return 0;
}