#include <stdio.h>
#include <string.h>

int main()
{
    char str[501], out[501];
    int i, j = 0;
    char c;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    int n = strlen(str);
    if (n > 0 && str[n - 1] == '\n') str[n - 1] = '\0';

    for (i = 0; i < strlen(str); i++)
    {
        c = str[i];
        // Convert uppercase to lowercase for checking vowels
        if (c >= 'A' && c <= 'Z') c = c + ('a' - 'A');

        if (c != 'a' && c != 'e' && c != 'i' && c != 'o' && c != 'u')
        {
            out[j++] = str[i];  // keep original character (preserve case)
        }
    }

    out[j] = '\0';

    printf("Without vowels: %s\n", out);

    return 0;
}
