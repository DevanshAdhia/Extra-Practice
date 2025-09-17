#include <stdio.h>
#include <string.h>

int main()
{
    char str[301];
    int freq[256] = {0};
    int i, len;

    printf("Enter string: ");
    fgets(str, sizeof(str), stdin);

    len = strlen(str);
    if (len > 0 && str[len - 1] == '\n')
        str[len - 1] = '\0';

    // Count frequency of each character
    for (i = 0; i < strlen(str); i++)
    {
        unsigned char c = str[i];
        freq[c]++;
    }

    // Find first non-repeated character
    for (i = 0; i < strlen(str); i++)
    {
        if (freq[(unsigned char)str[i]] == 1)
        {
            printf("First non-repeated: %c\n", str[i]);
            return 0;
        }
    }

    printf("No non-repeated character found\n");
    return 0;
}
