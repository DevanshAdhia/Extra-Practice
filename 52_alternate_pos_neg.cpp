/* Program 52: Rearrange array so that positive and negative numbers alternate (extra elements at end) */
#include <stdio.h>

int main()
{
    int n; printf("Enter n: "); if (scanf("%d",&n)!=1) return 0;
    int a[n]; for (int i=0;i<n;++i) scanf("%d",&a[i]);
    int pos[n], neg[n], pc=0, nc=0;
    for (int i=0;i<n;++i) if (a[i]>=0) pos[pc++]=a[i]; else neg[nc++]=a[i];
    int i=0, ip=0, in=0;
    while (ip<pc && in<nc) { a[i++]=pos[ip++]; a[i++]=neg[in++]; }
    while (ip<pc) a[i++]=pos[ip++];
    while (in<nc) a[i++]=neg[in++];
    for (int j=0;j<n;++j) printf("%d ", a[j]);
    printf("\n");
    return 0;
}