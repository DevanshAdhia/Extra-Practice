#include <stdio.h>
#include <string.h>

int is_vowel(char c)
{
    // Convert uppercase to lowercase
    if (c >= 'A' && c <= 'Z') c = c + ('a' - 'A');
    return (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u');
}

int main()
{
    char str[501];
    int i, j, n;

    printf("Enter string: ");
    fgets(str, sizeof(str), stdin);

    n = strlen(str);
    if (n > 0 && str[n - 1] == '\n') str[n - 1] = '\0';

    i = 0;
    j = strlen(str) - 1;

    while (i < j)
    {
        while (i < j && !is_vowel(str[i])) i++;
        while (i < j && !is_vowel(str[j])) j--;

        if (i < j)
        {
            char temp = str[i];
            str[i] = str[j];
            str[j] = temp;
            i++;
            j--;
        }
    }

    printf("Result: %s\n", str);

    return 0;
}
