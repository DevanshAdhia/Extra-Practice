#include <stdio.h>

int main()
{
    int n, i, k;
    printf("Enter number of elements: ");
    scanf("%d", &n);

    int a[n], tmp[n];
    printf("Enter elements: ");
    for (i = 0; i < n; i++) scanf("%d", &a[i]);

    printf("Enter k : ");
    scanf("%d", &k);

    k = (k % n + n) % n;

    for (i = 0; i < n; i++) tmp[(i + k) % n] = a[i];
    for (i = 0; i < n; i++) a[i] = tmp[i];

    printf("Rotated: ");
    for (i = 0; i < n; i++) printf("%d ", a[i]);
    printf("\n");

    return 0;
}
