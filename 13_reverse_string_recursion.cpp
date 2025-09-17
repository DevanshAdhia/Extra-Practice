#include <stdio.h>
#include <string.h>

void reverse(char s[], int i, int j)
{
    if (i >= j)
        return;

    char temp = s[i];
    s[i] = s[j];
    s[j] = temp;

    reverse(s, i + 1, j - 1);
}

int main()
{
    char str[201];
    int len;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    len = strlen(str);
    if (len > 0 && str[len - 1] == '\n')
        str[len - 1] = '\0';

    reverse(str, 0, strlen(str) - 1);

    printf("Reversed: %s\n", str);

    return 0;
}
