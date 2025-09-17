#include <stdio.h>

int main() 
{
    int n;
    printf("Enter n: ");
    scanf("%d", &n);

    int a[100];  
    for (int i = 0; i < n; i++)
        scanf("%d", &a[i]);

    for (int i = 0; i < n; i++) 
    {
        if (a[i] == -1) 
            continue;

        int count = 1;
        for (int j = i + 1; j < n; j++) 
        {
            if (a[j] == a[i]) 
            {
                count++;
                a[j] = -1; 
            }
        }
        printf("%d occurs %d times\n", a[i], count);
    }
    return 0;
}
