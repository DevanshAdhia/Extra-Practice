#include <stdio.h>

main()
{
    int y, leap;

    printf("Enter year: ");
    scanf("%d", &y);

    leap = (y % 4 == 0 && (y % 100 != 0 || y % 400 == 0));

    leap ? printf("%d is a leap year\n", y) : printf("%d is not a leap year\n", y);
}

