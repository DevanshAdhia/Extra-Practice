#include <stdio.h>
#include <string.h>

void reverse_range(char s[], int i, int j)
{
    while (i < j)
    {
        char temp = s[i];
        s[i] = s[j];
        s[j] = temp;
        i++;
        j--;
    }
}

int main()
{
    char str[301];
    int len, start, i;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    len = strlen(str);
    if (len > 0 && str[len - 1] == '\n')
        str[len - 1] = '\0';

    reverse_range(str, 0, strlen(str) - 1);
    
    start = 0;
    for (i = 0; i <= strlen(str); i++)
    {
        if (str[i] == ' ' || str[i] == '\0')
        {
            reverse_range(str, start, i - 1);
            start = i + 1;
        }
    }

    printf("Words reversed: %s\n", str);

    return 0;
}
