#include <stdio.h>
#include <math.h>

int main()
{
    int c, N1, N2 = 0, digit, i = 0;

    printf("Enter 1 for Binary to Decimal\n");
    printf("Enter 2 for Decimal to Binary\n");
    scanf("%d", &c);

    printf("Enter number to be converted: ");
    scanf("%d", &N1);

    switch (c)
    {
        case 1: // Binary to Decimal
            while (N1 != 0)
            {
                digit = N1 % 10;
                N2 = N2 + digit * pow(2, i);
                N1 = N1 / 10;
                i++;
            }
            printf("Decimal equivalent = %d", N2);
            break;

        case 2: // Decimal to Binary
            i = 1;
            while (N1 != 0)
            {
                digit = N1 % 2;
                N2 = N2 + digit * i;
                N1 = N1 / 2;
                i = i * 10;
            }
            printf("Binary equivalent = %d", N2);
            break;

        default:
            printf("Wrong Input");
    }

    return 0;
}
