//Find minimum element in an array
#include <stdio.h>
int main(int argc, char const *argv[])
{
    int i,n,min,a[20];
    printf("Enter total number of elements: ");
    scanf("%d",&n);
    for ( i = 0; i < n; i++)
    {
        printf("Enter the element a[%d]",i);
        scanf("%d",&a[i]);
    }
    min=a[0];
    for ( i = 0; i < n; i++)
    {
        if(min>a[i])
        {
            min=a[i];
        }
    }
    printf("Minimum Element of array:%d",min);
    return 0;
}
