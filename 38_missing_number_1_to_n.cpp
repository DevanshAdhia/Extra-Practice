#include <stdio.h>

int main()
{
    int n, i;
    printf("Enter n (range 1..n): ");
    scanf("%d", &n);

    int a[n-1];
    printf("Enter %d numbers from 1 to %d (one missing): ", n-1, n);
    for (i = 0; i < n-1; i++) scanf("%d", &a[i]);

    long long sum = 0;
    for (i = 0; i < n-1; i++) sum += a[i];

    long long total = (long long)n * (n + 1) / 2;
    printf("Missing number: %lld\n", total - sum);

    return 0;
}
