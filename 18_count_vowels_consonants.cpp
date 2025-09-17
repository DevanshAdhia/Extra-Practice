#include <stdio.h>
#include <string.h>

int main()
{
    char str[501];
    int vowels = 0, consonants = 0;
    int i;
    char c;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    for (i = 0; str[i] != '\0'; i++)
    {
        c = str[i];

        // Check if character is a letter
        if ((c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z'))
        {
            // Convert to lowercase if uppercase
            if (c >= 'A' && c <= 'Z') c = c + ('a' - 'A');

            // Check for vowels
            if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u')
                vowels++;
            else
                consonants++;
        }
    }

    printf("Vowels: %d\n", vowels);
    printf("Consonants: %d\n", consonants);

    return 0;
}
