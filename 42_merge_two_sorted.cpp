/* Program 42: Merge two arrays into one sorted array (assumes input arrays may be unsorted) */
#include <stdio.h>
#include <stdlib.h>

int cmp(const void *a, const void *b){ return (*(int*)a) - (*(int*)b); }

int main()
{
    int n,m; printf("Enter sizes n m: "); if (scanf("%d %d",&n,&m)!=2) return 0;
    int *a = malloc(n * sizeof(int));
    int *b = malloc(m * sizeof(int));
    for (int i=0;i<n;++i) scanf("%d",&a[i]);
    for (int i=0;i<m;++i) scanf("%d",&b[i]);
    int *c = malloc((n+m)*sizeof(int));
    for (int i=0;i<n;++i) c[i]=a[i];
    for (int i=0;i<m;++i) c[n+i]=b[i];
    qsort(c, n+m, sizeof(int), cmp);
    printf("Merged sorted: ");
    for (int i=0;i<n+m;++i) printf("%d ", c[i]);
    printf("\n");
    free(a); free(b); free(c);
    return 0;
}