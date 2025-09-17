/* Program 49: Find subarray with maximum sum (Kadane's algorithm) */
#include <stdio.h>
#include <limits.h>

int main()
{
    int n; printf("Enter n: "); if (scanf("%d",&n)!=1) return 0;
    int a[n]; for (int i=0;i<n;++i) scanf("%d",&a[i]);
    int best = INT_MIN, cur = 0;
    for (int i=0;i<n;++i)
    {
        if (cur < 0) cur = a[i]; else cur += a[i];
        if (cur > best) best = cur;
    }
    printf("Maximum subarray sum: %d\n", best);
    return 0;
}