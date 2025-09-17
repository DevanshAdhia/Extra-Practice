#include <stdio.h>
#include <string.h>

int main()
{
    char a[201], b[201];
    int freq[256] = {0};
    int i, ok = 1;
    char c;

    printf("Enter first string: ");
    fgets(a, sizeof(a), stdin);
    printf("Enter second string: ");
    fgets(b, sizeof(b), stdin);

    // Remove newline characters if present
    if (a[strlen(a)-1] == '\n') a[strlen(a)-1] = '\0';
    if (b[strlen(b)-1] == '\n') b[strlen(b)-1] = '\0';

    // Count frequency for first string
    for (i = 0; a[i] != '\0'; i++)
    {
        c = a[i];
        // Convert uppercase to lowercase
        if (c >= 'A' && c <= 'Z') c = c + ('a' - 'A');
        freq[(unsigned char)c]++;
    }

    // Subtract frequency using second string
    for (i = 0; b[i] != '\0'; i++)
    {
        c = b[i];
        if (c >= 'A' && c <= 'Z') c = c + ('a' - 'A');
        freq[(unsigned char)c]--;
    }

    // Check if all counts are zero
    for (i = 0; i < 256; i++)
    {
        if (freq[i] != 0)
        {
            ok = 0;
            break;
        }
    }

    if (ok)
        printf("Anagram\n");
    else
        printf("Not anagram\n");

    return 0;
}
