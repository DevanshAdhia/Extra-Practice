/* Program 60: Implement matrix addition, subtraction, and multiplication */
#include <stdio.h>

int main()
{
    int r1,c1,r2,c2;
    printf("Enter rows and cols for matrix A: "); if (scanf("%d %d",&r1,&c1)!=2) return 0;
    printf("Enter rows and cols for matrix B: "); if (scanf("%d %d",&r2,&c2)!=2) return 0;
    int A[r1][c1], B[r2][c2];
    printf("Enter elements of A:\n"); for (int i=0;i<r1;++i) for (int j=0;j<c1;++j) scanf("%d",&A[i][j]);
    printf("Enter elements of B:\n"); for (int i=0;i<r2;++i) for (int j=0;j<c2;++j) scanf("%d",&B[i][j]);
    if (r1==r2 && c1==c2)
    {
        printf("Addition result:\n");
        for (int i=0;i<r1;++i){ for (int j=0;j<c1;++j) printf("%d ", A[i][j]+B[i][j]); printf("\n"); }
        printf("Subtraction result (A-B):\n");
        for (int i=0;i<r1;++i){ for (int j=0;j<c1;++j) printf("%d ", A[i][j]-B[i][j]); printf("\n"); }
    } else printf("Addition/Subtraction not possible (different sizes)\n");
    if (c1==r2)
    {
        printf("Multiplication result (A x B):\n");
        int C[r1][c2];
        for (int i=0;i<r1;++i) for (int j=0;j<c2;++j){ C[i][j]=0; for (int k=0;k<c1;++k) C[i][j]+=A[i][k]*B[k][j]; }
        for (int i=0;i<r1;++i){ for (int j=0;j<c2;++j) printf("%d ", C[i][j]); printf("\n"); }
    } else printf("Multiplication not possible (A columns != B rows)\n");
    return 0;
}