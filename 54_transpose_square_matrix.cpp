/* Program 54: Transpose a square matrix in place */
#include <stdio.h>

int main()
{
    int n; printf("Enter n (square matrix size): "); if (scanf("%d",&n)!=1) return 0;
    int a[n][n];
    for (int i=0;i<n;++i) for (int j=0;j<n;++j) scanf("%d",&a[i][j]);
    for (int i=0;i<n;++i) for (int j=i+1;j<n;++j) { int t=a[i][j]; a[i][j]=a[j][i]; a[j][i]=t; }
    printf("Transposed:\n");
    for (int i=0;i<n;++i) { for (int j=0;j<n;++j) printf("%d ", a[i][j]); printf("\n"); }
    return 0;
}