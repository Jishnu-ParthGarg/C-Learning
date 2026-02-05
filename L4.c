//Average of array elements
#include <stdio.h>
int main(int argc, char const *argv[])
{
    int i,n,a[20],s=0;
    float avg;
    printf("Enter total number of elements:");
    scanf("%d",&n);
    for ( i = 0; i < n; i++)
    {
        printf("Enter the element a[%d]:",i);
        scanf("%d",&a[i]);
        s=s+a[i];
    }
    avg=(float)s/n;
    printf("Average of array elements:%f",avg);
    return 0;
}
