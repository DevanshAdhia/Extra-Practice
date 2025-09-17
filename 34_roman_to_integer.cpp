#include <stdio.h>
#include <string.h>

int value(char c)
{
    if (c == 'I') return 1;
    if (c == 'V') return 5;
    if (c == 'X') return 10;
    if (c == 'L') return 50;
    if (c == 'C') return 100;
    if (c == 'D') return 500;
    if (c == 'M') return 1000;
    return 0;
}

int roman_to_int(char *s)
{
    int i, n = strlen(s), total = 0;
    for (i = 0; i < n; i++)
    {
        int curr = value(s[i]);
        int next = (i + 1 < n) ? value(s[i + 1]) : 0;

        if (curr < next) total -= curr;
        else total += curr;
    }
    return total;
}

int main()
{
    char s[101];
    printf("Enter Roman numeral (uppercase): ");
    scanf("%100s", s);

    printf("Integer: %d\n", roman_to_int(s));
    return 0;
}
