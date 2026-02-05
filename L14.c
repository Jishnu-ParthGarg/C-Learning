#include <stdio.h>
#include <math.h>

int main()
{
    int binary, decimal = 0, digit, i = 0,b,p;

    printf("Enter a binary number: ");
    scanf("%d", &binary);
    scanf("%d %d", &b, &p);

    while (binary != 0)
    {
        digit = binary % b;
        decimal = decimal + digit * pow(p, i);
        binary = binary / b;
        i++;
    }

    printf("Decimal equivalent = %d", decimal);
    return 0;
}
