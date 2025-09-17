#include<stdio.h>
int gcd(int a, int b)
{
    while (b != 0)
    {
        int t = b;
        b = a % b;
        a = t;
    }
    return a;
}
int main()
{
    int a, b, g, l;
    printf("Enter two integers: ");
    scanf("%d %d", &a, &b);
    g = gcd(a, b);
    l = (a * b) / g;
    if (l < 0) l = -l;
    printf("GCD = %d\n", g);
    printf("LCM = %d\n", l);
    return 0;
}
