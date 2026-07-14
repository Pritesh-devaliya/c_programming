#include <stdio.h>
#include <string.h>
/**
 * @brief Compares two strings using strcmp().
 *
 * This program reads two strings from the user and compares
 * them using the strcmp() library function.
 *
 * strcmp() returns:
 * - 0  : Both strings are equal.
 * - >0 : The first string is lexicographically greater than the second.
 * - <0 : The first string is lexicographically smaller than the second.
 *
 * @return 0 Indicates successful program execution.
 */
int main()
{
    char str1[20], str2[20];
    int result;

    printf("Enter first string: ");
    scanf("%19s", str1);

    printf("Enter second string: ");
    scanf("%19s", str2);

    result = strcmp(str1, str2);

    if (result == 0)
    {
        printf("Both strings are equal.\n");
        printf("strcmp() returned %d\n", result);
    }
    else if (result > 0)
    {
        printf("First string is greater than second string.\n");
        printf("strcmp() returned %d (Positive)\n", result);
    }
    else
    {
        printf("First string is smaller than second string.\n");
        printf("strcmp() returned %d (Negative)\n", result);
    }

    return 0;
}