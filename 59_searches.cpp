/* Program 59: Implement linear search and binary search */
#include <stdio.h>
#include <stdlib.h>

int linear(int a[], int n, int key){ for (int i=0;i<n;++i) if (a[i]==key) return i; return -1; }
int binary(int a[], int n, int key){ int l=0,r=n-1; while (l<=r) { int m=(l+r)/2; if (a[m]==key) return m; if (a[m]<key) l=m+1; else r=m-1; } return -1; }

int cmp(const void *a,const void*b){ return (*(int*)a)-(*(int*)b); }

int main()
{
    int n; printf("Enter n: "); if (scanf("%d",&n)!=1) return 0;
    int *a = malloc(n*sizeof(int)); for (int i=0;i<n;++i) scanf("%d",&a[i]);
    int key; printf("Enter key: "); if (scanf("%d",&key)!=1) return 0;
    int pos = linear(a,n,key);
    printf("Linear search position: %d\n", pos);
    qsort(a,n,sizeof(int),cmp);
    pos = binary(a,n,key);
    printf("Binary search position (in sorted array): %d\n", pos);
    free(a);
    return 0;
}