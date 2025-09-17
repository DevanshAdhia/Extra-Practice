/* Program 51: Find pairs in array with given sum (O(n^2) simple approach) */
#include <stdio.h>

int main()
{
    int n; printf("Enter n: "); if (scanf("%d",&n)!=1) return 0;
    int a[n]; for (int i=0;i<n;++i) scanf("%d",&a[i]);
    int target; printf("Enter target sum: "); if (scanf("%d",&target)!=1) return 0;
    int found = 0;
    for (int i=0;i<n;++i) for (int j=i+1;j<n;++j) if (a[i]+a[j]==target) { printf("%d %d\n", a[i], a[j]); found=1; }
    if (!found) printf("No pairs found\n");
    return 0;
}