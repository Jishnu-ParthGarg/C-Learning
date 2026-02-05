// Find sum of array elements
#include <stdio.h>
int main(int argc, char const *argv[])
{
    int i, n, a[20],s=0;
    printf("Enter total nuber of elements:");
    scanf("%d", &n);
    for (i = 0; i < n; i++)
    {
        printf("Enter elements:");
        scanf("%d", &a[i]);
        s=s+a[i];
    }
    printf("Sum of array elements:%d",s);
    return 0;
}
