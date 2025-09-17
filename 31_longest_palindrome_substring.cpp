#include <stdio.h>
#include <string.h>

int main()
{
    char str[1001];
    int n, i, l, r, bestL = 0, bestR = 0;

    printf("Enter string: ");
    fgets(str, sizeof(str), stdin);

    n = strlen(str);
    if (n > 0 && str[n - 1] == '\n') str[n - 1] = '\0';
    n = strlen(str);
    if (n == 0) return 0;

    for (i = 0; i < n; i++)
    {
        // Odd length palindrome
        l = r = i;
        while (l >= 0 && r < n && str[l] == str[r])
        {
            if (r - l > bestR - bestL) { bestL = l; bestR = r; }
            l--; r++;
        }

        // Even length palindrome
        l = i; r = i + 1;
        while (l >= 0 && r < n && str[l] == str[r])
        {
            if (r - l > bestR - bestL) { bestL = l; bestR = r; }
            l--; r++;
        }
    }

    printf("Longest palindrome substring: ");
    for (i = bestL; i <= bestR; i++) putchar(str[i]);
    printf("\n");

    return 0;
}
