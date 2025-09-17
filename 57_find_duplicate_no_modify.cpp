/* Program 57: Find duplicate number in an array without modifying it (uses extra memory) */
#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n; printf("Enter n: "); if (scanf("%d",&n)!=1) return 0;
    int *a = malloc(n*sizeof(int)); for (int i=0;i<n;++i) scanf("%d",&a[i]);
    /* Using a hash via malloc'd map with assumption of range [0..n-1] may not hold; we'll use simple O(n^2) check to avoid modifying */
    for (int i=0;i<n;++i) for (int j=i+1;j<n;++j) if (a[i]==a[j]) { printf("Duplicate: %d\n", a[i]); free(a); return 0; }
    printf("No duplicate\n"); free(a);
    return 0;
}