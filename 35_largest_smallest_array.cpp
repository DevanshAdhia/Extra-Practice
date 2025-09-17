#include <stdio.h>

int main()
{
    int n, i;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    if (n <= 0) return 0;

    int a[n], min, max;
    printf("Enter elements: ");
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    min = max = a[0];

    for (i = 1; i < n; i++)
    {
        if (a[i] < min) min = a[i];
        if (a[i] > max) max = a[i];
    }

    printf("Smallest: %d\nLargest: %d\n", min, max);
    return 0;
}
