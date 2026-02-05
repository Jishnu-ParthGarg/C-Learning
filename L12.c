#include"stdio.h"
int  main()
{
    int i,j,k,r;
    scanf("%d",&r);
    for ( i = r+1; i!=0; i--)
    {
        for ( k = i; k < r; k++)
        {
            printf(" ");
        }
        for ( j = 1; j <i; j++)
        {
            printf("*");
        }
        printf("\n");

    }
    return 0 ;
}