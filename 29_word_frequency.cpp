#include <stdio.h>
#include <string.h>

int main()
{
    char str[2001], copy[2001];
    char *words[1000];
    int used[1000] = {0};
    int i, j, wc = 0, n;

    printf("Enter a line: ");
    fgets(str, sizeof(str), stdin);

    n = strlen(str);
    if (n > 0 && str[n - 1] == '\n') str[n - 1] = '\0';

    strcpy(copy, str);

    // Replace punctuation with space
    for (i = 0; i < strlen(copy); i++)
    {
        if ((copy[i] >= 33 && copy[i] <= 47) || (copy[i] >= 58 && copy[i] <= 64) ||
            (copy[i] >= 91 && copy[i] <= 96) || (copy[i] >= 123 && copy[i] <= 126))
            copy[i] = ' ';
    }

    // Split words using space and tab
    char *tok = strtok(copy, " \t");
    while (tok != NULL && wc < 1000)
    {
        words[wc++] = tok;
        tok = strtok(NULL, " \t");
    }

    // Count frequency
    for (i = 0; i < wc; i++)
    {
        if (used[i]) continue;
        int count = 1;
        for (j = i + 1; j < wc; j++)
        {
            if (strcmp(words[i], words[j]) == 0)
            {
                count++;
                used[j] = 1;
            }
        }
        printf("%s : %d\n", words[i], count);
    }

    return 0;
}
