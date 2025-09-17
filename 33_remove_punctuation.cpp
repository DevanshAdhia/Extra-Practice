#include <stdio.h>
#include <string.h>

int main()
{
    char str[1001], out[1001];
    int i, j = 0, n;

    printf("Enter text: ");
    fgets(str, sizeof(str), stdin);

    n = strlen(str);
    if (n > 0 && str[n - 1] == '\n') str[n - 1] = '\0';

    for (i = 0; i < strlen(str); i++)
    {
        char c = str[i];

        // Keep only letters, digits, and space
        if ((c >= 'A' && c <= 'Z') || 
            (c >= 'a' && c <= 'z') || 
            (c >= '0' && c <= '9') || 
            c == ' ')
        {
            out[j++] = c;
        }
    }

    out[j] = '\0';
    printf("Result: %s\n", out);

    return 0;
}
