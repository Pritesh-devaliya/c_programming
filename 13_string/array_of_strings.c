#include <stdio.h>
/**
 * @brief Reads and displays multiple strings.
 *
 * This program reads five strings from the user and stores
 * them in a two-dimensional character array. After reading
 * all the strings, it prints each string on a new line.
 *
 * @note Each string can contain a maximum of 19 characters
 *       plus the null terminator ('\0').
 *
 * @return 0 Indicates successful program execution.
 */
int main()
{
    char str[5][20];
    int i;

    printf("Enter 5 strings:\n");

    for (i = 0; i < 5; i++)
    {
        scanf("%s", str[i]);
    }

    printf("\nStored Strings:\n");

    for (i = 0; i < 5; i++)
    {
        printf("%s\n", str[i]);
    }

    return 0;
}