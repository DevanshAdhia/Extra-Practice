#include <stdio.h>

int main() 
{
    int n;
    printf("Enter n: ");
    scanf("%d", &n);

    int a[n];
    for (int i = 0; i < n; i++)
        scanf("%d", &a[i]);

    int found = 0;
    for (int i = 0; i < n; i++) 
    {
        for (int j = i + 1; j < n; j++) 
        {
            if (a[i] == a[j]) 
            {
                printf("Duplicate: %d\n", a[i]);
                found = 1;
                break;
            }
        }
    }

    if (!found)
        printf("No duplicates found\n");

    return 0;
}
