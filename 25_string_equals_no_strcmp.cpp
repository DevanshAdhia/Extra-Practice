#include <stdio.h>
#include <string.h>

int main()
{
    char a[201], b[201];
    int i, na, nb;

    printf("Enter first string: ");
    fgets(a, sizeof(a), stdin);

    printf("Enter second string: ");
    fgets(b, sizeof(b), stdin);

    // Remove newline characters
    na = strlen(a);
    if (na > 0 && a[na - 1] == '\n') a[na - 1] = '\0';
    nb = strlen(b);
    if (nb > 0 && b[nb - 1] == '\n') b[nb - 1] = '\0';

    if (na != nb)
    {
        printf("Not equal\n");
        return 0;
    }

    for (i = 0; i < na; i++)
    {
        if (a[i] != b[i])
        {
            printf("Not equal\n");
            return 0;
        }
    }

    printf("Equal\n");
    return 0;
}
