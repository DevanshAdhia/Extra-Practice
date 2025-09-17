#include<stdio.h>
main()
{
    int num, n, rev = 0;
    printf("Enter a number: ");
    scanf("%d", &num);
    n = num;
    while (n != 0)
    {
        rev = rev * 10 + (n % 10);
        n = n / 10;
    }
    if (rev == num)
    {
        printf("%d is a palindrome\n", num);
    }
    else
    {
        printf("%d is not a palindrome\n", num);
    }
}
