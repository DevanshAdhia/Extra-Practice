#include <stdio.h>
#include <string.h>

int main()
{
    char str[1001], word[501];
    int i, len, maxstart = 0, maxlen = 0, start = 0;

    printf("Enter a line: ");
    fgets(str, sizeof(str), stdin);

    len = strlen(str);
    if (len > 0 && str[len - 1] == '\n') str[len - 1] = '\0';

    for (i = 0; i <= strlen(str); i++)
    {
        if (str[i] == ' ' || str[i] == '\t' || str[i] == '\0')
        {
            if (i - start > maxlen)
            {
                maxlen = i - start;
                maxstart = start;
            }
            start = i + 1;
        }
    }

    strncpy(word, str + maxstart, maxlen);
    word[maxlen] = '\0';

    printf("Longest word: %s\n", word);

    return 0;
}
