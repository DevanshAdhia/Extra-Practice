#include <stdio.h>
#include <string.h>

int main()
{
    char str[301], out[301];
    int i, j = 0, n;

    printf("Enter string: ");
    fgets(str, sizeof(str), stdin);

    n = strlen(str);
    if (n > 0 && str[n - 1] == '\n') str[n - 1] = '\0';
    n = strlen(str);
    if (n == 0)
    {
        printf("\n");
        return 0;
    }

    out[j++] = str[0];  // first character always kept

    for (i = 1; i < n; i++)
    {
        if (str[i] != str[i - 1])
            out[j++] = str[i];
    }

    out[j] = '\0';

    printf("Result: %s\n", out);

    return 0;
}
