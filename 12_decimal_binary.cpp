#include <stdio.h>

void decimal_to_binary(int n)
{
    int bin[32], i = 0;

    if (n == 0)
    {
        printf("0\n");
        return;
    }

    while (n > 0)
    {
        bin[i] = n % 2;
        n = n / 2;
        i++;
    }

    for (i = i - 1; i >= 0; i--)
    {
        printf("%d", bin[i]);
    }
    printf("\n");
}

int binary_to_decimal(char s[])
{
    int res = 0, i = 0;

    while (s[i] != '\0')
    {
        res = res * 2 + (s[i] - '0');
        i++;
    }

    return res;
}

int main()
{
    int choice, n;
    char s[32];

    printf("1: Decimal to binary\n2: Binary to decimal\nChoose: ");
    scanf("%d", &choice);

    if (choice == 1)
    {
        printf("Enter decimal number: ");
        scanf("%d", &n);
        decimal_to_binary(n);
    }
    else
    {
        printf("Enter binary number: ");
        scanf("%s", s);
        printf("Decimal: %d\n", binary_to_decimal(s));
    }

    return 0;
}
