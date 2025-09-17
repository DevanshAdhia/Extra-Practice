/* Program 56: Check if two arrays are equal (same elements, order doesn't matter) */
#include <stdio.h>
#include <stdlib.h>

int cmp(const void *a,const void*b){ return (*(int*)a)-(*(int*)b); }

int main()
{
    int n,m; printf("Enter sizes n m: "); if (scanf("%d %d",&n,&m)!=2) return 0;
    if (n!=m) { printf("Not equal\n"); return 0; }
    int *a = malloc(n*sizeof(int)); int *b = malloc(n*sizeof(int));
    for (int i=0;i<n;++i) scanf("%d",&a[i]);
    for (int i=0;i<n;++i) scanf("%d",&b[i]);
    qsort(a,n,sizeof(int),cmp); qsort(b,n,sizeof(int),cmp);
    for (int i=0;i<n;++i) if (a[i]!=b[i]) { printf("Not equal\n"); free(a); free(b); return 0; }
    printf("Equal\n"); free(a); free(b);
    return 0;
}