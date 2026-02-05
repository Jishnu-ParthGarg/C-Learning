//Reverse an array in-place
#include <stdio.h>
int main(int argc, char const *argv[])
{
    int i, n, a[20],j,temp;
    printf("Enter total nuber of elements:");
    scanf("%d", &n);
    for (i = 0; i < n; i++)
    {
        printf("Enter elements:");
        scanf("%d", &a[i]);
    }
    for (i = 0; i < n; i++)
    {
        printf("Element a[%d]:%d\n", i, a[i]);
    }
    i=0;
    j=n-1;
    while(i<j)
    {
        temp=a[i];
        a[i]=a[j];
        a[j]=temp;
        i++;
        j--;
    }
    printf("Revese order array:\n");
     for (i = 0; i < n; i++)
    {
        printf("Element a[%d]:%d\n", i, a[i]);
    }
    return 0;
}
