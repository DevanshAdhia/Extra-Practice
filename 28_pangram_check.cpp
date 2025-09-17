#include <stdio.h>
#include <string.h>

int main()
{
    char str[1001];
    int seen[26] = {0};
    int i, idx, n;

    printf("Enter text: ");
    fgets(str, sizeof(str), stdin);

    n = strlen(str);
    if (n > 0 && str[n - 1] == '\n') str[n - 1] = '\0';

    for (i = 0; i < strlen(str); i++)
    {
        char c = str[i];

        // Convert uppercase to lowercase
        if (c >= 'A' && c <= 'Z') c = c + ('a' - 'A');

        if (c >= 'a' && c <= 'z')
        {
            idx = c - 'a';
            seen[idx] = 1;
        }
    }

    for (i = 0; i < 26; i++)
    {
        if (!seen[i])
        {
            printf("Not pangram\n");
            return 0;
        }
    }

    printf("Pangram\n");
    return 0;
}
