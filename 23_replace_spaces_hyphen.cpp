#include <stdio.h>
#include <string.h>

int main()
{
    char str[501];
    int i;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    int n = strlen(str);
    if (n > 0 && str[n - 1] == '\n') str[n - 1] = '\0';

    for (i = 0; i < n; i++)
    {
        if (str[i] == ' ')
            str[i] = '-';
    }

    printf("Result: %s\n", str);

    return 0;
}
