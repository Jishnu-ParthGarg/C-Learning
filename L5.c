//Find maximum element in an array
#include <stdio.h>
int main(int argc, char const *argv[])
{
    int i,n,max,a[20];
    printf("Enter total number of elements: ");
    scanf("%d",&n);
    for ( i = 0; i < n; i++)
    {
        printf("Enter the element a[%d]",i);
        scanf("%d",&a[i]);
    }
    max=a[0];
    for ( i = 0; i < n; i++)
    {
        if(max<a[i])
        {
            max=a[i];
        }
    }
    printf("Maximum Element of array:%d",max);
    return 0;
}
