/* Program 48: Sort an array of 0s,1s,2s without using general sort (Dutch National Flag) */
#include <stdio.h>

int main()
{
    int n; printf("Enter n: "); if (scanf("%d",&n)!=1) return 0;
    int a[n]; for (int i=0;i<n;++i) scanf("%d",&a[i]);
    int low=0, mid=0, high=n-1;
    while (mid<=high)
    {
        if (a[mid]==0) { int t=a[low]; a[low]=a[mid]; a[mid]=t; low++; mid++; }
        else if (a[mid]==1) mid++;
        else { int t=a[mid]; a[mid]=a[high]; a[high]=t; high--; }
    }
    for (int i=0;i<n;++i) printf("%d ", a[i]);
    printf("\n");
    return 0;
}