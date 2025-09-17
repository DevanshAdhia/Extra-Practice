#include <stdio.h>
#include <string.h>

int is_rotation(char s1[], char s2[])
{
    int n = strlen(s1);
    if (n != strlen(s2))
        return 0;

    for (int shift = 0; shift < n; shift++)
    {
        int match = 1;
        for (int i = 0; i < n; i++)
        {
            if (s1[(i + shift) % n] != s2[i])
            {
                match = 0;
                break;
            }
        }
        if (match)
            return 1;
    }

    return 0;
}

int main()
{
    char a[501], b[501];

    printf("Enter first string: ");
    fgets(a, sizeof(a), stdin);

    printf("Enter second string: ");
    fgets(b, sizeof(b), stdin);

    // Remove newline characters
    if (a[strlen(a) - 1] == '\n') a[strlen(a) - 1] = '\0';
    if (b[strlen(b) - 1] == '\n') b[strlen(b) - 1] = '\0';

    if (is_rotation(a, b))
        printf("Rotation\n");
    else
        printf("Not rotation\n");

    return 0;
}
