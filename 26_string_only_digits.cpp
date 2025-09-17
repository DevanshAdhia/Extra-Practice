#include <stdio.h>
#include <string.h>

int main()
{
    char str[201];
    int i, n;

    printf("Enter string: ");
    fgets(str, sizeof(str), stdin);

    n = strlen(str);
    if (n > 0 && str[n - 1] == '\n') str[n - 1] = '\0';
    if (n == 0) 
    {
        printf("No\n");
        return 0;
    }

    for (i = 0; i < strlen(str); i++)
    {
        if (str[i] < '0' || str[i] > '9')
        {
            printf("No\n");
            return 0;
        }
    }

    printf("Yes\n");
    return 0;
}
