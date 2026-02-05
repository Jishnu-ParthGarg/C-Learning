//Count even and odd elements in an array
#include <stdio.h>
int main()
{
    int i, n, a[20];
    printf("Enter total nuber of elements:");
    scanf("%d", &n);
    for (i = 0; i < n; i++)
    {
        printf("Enter elements:");
        scanf("%d", &a[i]);
    }
    printf("[");
    for (i = 0; i < n; i++)
    {
        printf("%d  ",a[i]);
    }
    printf("]");
    printf("\n");

    for ( i = 0; i < n; i++)
    {
        if(a[i]%2==0)
        {
            printf("a[%d] is even element:%d\n",i,a[i]);
        }
        else if(a[i]%2!=0)
        {
            printf("a[%d] is odd element:%d\n",i,a[i]);
        }
    }


    return 0;
}
