/* Program 47: Find kth smallest and kth largest element in an array (using qsort) */
#include <stdio.h>
#include <stdlib.h>

int cmp(const void *a, const void *b){ return (*(int*)a) - (*(int*)b); }

int main()
{
    int n; printf("Enter n: "); if (scanf("%d",&n)!=1) return 0;
    int *a = malloc(n*sizeof(int)); for (int i=0;i<n;++i) scanf("%d",&a[i]);
    qsort(a,n,sizeof(int),cmp);
    int k; printf("Enter k: "); if (scanf("%d",&k)!=1) return 0;
    if (k<=0 || k>n) { printf("Invalid k\n"); free(a); return 0; }
    printf("kth smallest: %d\nkth largest: %d\n", a[k-1], a[n-k]);
    free(a);
    return 0;
}