#include <stdio.h>
#include <string.h>

int main()
{
    char str[501], out[1001];
    int i = 0, j = 0, n, count;

    printf("Enter string: ");
    fgets(str, sizeof(str), stdin);

    n = strlen(str);
    if (n > 0 && str[n - 1] == '\n') str[n - 1] = '\0';
    n = strlen(str);

    while (i < n)
    {
        char c = str[i];
        count = 0;

        while (i < n && str[i] == c)
        {
            count++;
            i++;
        }

        out[j++] = c;

        // Convert count to characters manually
        if (count > 1)
        {
            int k = 0, temp = count;
            char num[10];

            // Store digits in reverse order
            while (temp > 0)
            {
                num[k++] = (temp % 10) + '0';
                temp /= 10;
            }

            // Append digits in correct order
            while (k > 0) out[j++] = num[--k];
        }
    }

    out[j] = '\0';
    printf("Compressed: %s\n", out);

    return 0;
}
