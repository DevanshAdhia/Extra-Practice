/* Program 50: Find equilibrium index where left sum = right sum */
#include <stdio.h>

int main()
{
    int n; printf("Enter n: "); if (scanf("%d",&n)!=1) return 0;
    int a[n]; long long total=0;
    for (int i=0;i<n;++i) { scanf("%d",&a[i]); total += a[i]; }
    long long left = 0;
    for (int i=0;i<n;++i)
    {
        total -= a[i];
        if (left == total) { printf("Equilibrium index: %d\n", i); return 0; }
        left += a[i];
    }
    printf("No equilibrium index\n");
    return 0;
}