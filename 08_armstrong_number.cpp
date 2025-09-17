#include<stdio.h>
int main()
{
    int num, n, digits = 0, sum = 0;
    printf("Enter a number: ");
    scanf("%d", &num);
    n = num;
    while (n != 0)
    {
        digits++;
        n = n / 10;
    }
    n = num;
    while (n != 0)
    {
        int d = n % 10;
        int p = 1;
        
        for (int i = 0; i < digits; i++)
        {
            p = p * d;
        }
        sum = sum + p;
        n = n / 10;
    }
    if (sum == num)
    {
        printf("%d is an Armstrong number\n", num);
    }
    else
    {
        printf("%d is not an Armstrong number\n", num);
    }
    return 0;
}
