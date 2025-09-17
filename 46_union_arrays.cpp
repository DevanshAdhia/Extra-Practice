/* Program 46: Find union of two arrays */
#include <stdio.h>
#include <stdlib.h>

int present(int *arr, int sz, int x){ for (int i=0;i<sz;++i) if (arr[i]==x) return 1; return 0; }

int main()
{
    int n,m; printf("Enter sizes n m: "); if (scanf("%d %d",&n,&m)!=2) return 0;
    int *a = malloc(n*sizeof(int)); int *b = malloc(m*sizeof(int));
    for (int i=0;i<n;++i) scanf("%d",&a[i]);
    for (int i=0;i<m;++i) scanf("%d",&b[i]);
    int *out = malloc((n+m)*sizeof(int)); int sz=0;
    for (int i=0;i<n;++i) if (!present(out,sz,a[i])) out[sz++]=a[i];
    for (int i=0;i<m;++i) if (!present(out,sz,b[i])) out[sz++]=b[i];
    printf("Union: "); for (int i=0;i<sz;++i) printf("%d ", out[i]); printf("\n");
    free(a); free(b); free(out);
    return 0;
}