#include <stdio.h>

int main()
{
    char str[1001];
    int i, count = 0, inWord = 0;

    printf("Enter a line: ");
    fgets(str, sizeof(str), stdin);

    for (i = 0; str[i] != '\0'; i++)
    {
        if (str[i] != ' ' && str[i] != '\t' && str[i] != '\n' && !inWord)
        {
            inWord = 1;
            count++;
        }
        else if (str[i] == ' ' || str[i] == '\t' || str[i] == '\n')
        {
            inWord = 0;
        }
    }

    printf("Word count: %d\n", count);

    return 0;
}
