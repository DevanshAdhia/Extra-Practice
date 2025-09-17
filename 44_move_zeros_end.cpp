/* Program 44: Move all zeros to the end of an array */
#include <stdio.h>

int main()
{
    int n; printf("Enter n: "); if (scanf("%d",&n)!=1) return 0;
    int a[n]; for (int i=0;i<n;++i) scanf("%d",&a[i]);
    int idx=0;
    for (int i=0;i<n;++i) if (a[i]!=0) a[idx++]=a[i];
    while (idx<n) a[idx++]=0;
    for (int i=0;i<n;++i) printf("%d ", a[i]);
    printf("\n");
    return 0;
}