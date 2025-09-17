#include <stdio.h>
#include <string.h>

int main()
{
    char str[301], result[301];
    int seen[256] = {0};
    int i, idx = 0, len;

    printf("Enter string: ");
    fgets(str, sizeof(str), stdin);

    len = strlen(str);
    if (len > 0 && str[len - 1] == '\n')
        str[len - 1] = '\0';

    for (i = 0; i < strlen(str); i++)
    {
        unsigned char c = str[i];
        if (!seen[c])
        {
            result[idx++] = c;
            seen[c] = 1;
        }
    }

    result[idx] = '\0';

    printf("Without duplicates: %s\n", result);

    return 0;
}
