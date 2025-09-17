#include <stdio.h>
#include <string.h>

int main()
{
    char str[1001];
    int i, n, newWord;

    printf("Enter a line: ");
    fgets(str, sizeof(str), stdin);

    n = strlen(str);
    if (n > 0 && str[n - 1] == '\n') str[n - 1] = '\0';

    newWord = 1;

    for (i = 0; i < n; i++)
    {
        // Check for space or tab
        if (str[i] == ' ' || str[i] == '\t')
        {
            newWord = 1;
        }
        else
        {
            if (newWord)
            {
                // Convert to uppercase if lowercase
                if (str[i] >= 'a' && str[i] <= 'z') str[i] = str[i] - ('a' - 'A');
            }
            else
            {
                // Convert to lowercase if uppercase
                if (str[i] >= 'A' && str[i] <= 'Z') str[i] = str[i] + ('a' - 'A');
            }
            newWord = 0;
        }
    }

    printf("Title case: %s\n", str);

    return 0;
}
