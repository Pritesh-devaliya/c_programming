#include <stdio.h>
/**
 * @brief Counts the number of spaces in a string.
 *
 * This program reads a string from the user using fgets()
 * and counts how many space characters (' ') are present
 * in the string. The total number of spaces is then displayed.
 *
 * @return 0 Indicates successful program execution.
 */
int main()
{
    char str[100];
    int i = 0, count = 0;
    printf("enter the string:");
    fgets(str, sizeof(str), stdin);
    for (i = 0; str[i] != '\0'; i++)
    {
        if (str[i] == ' ')
        {
            count++;
        }
    }
    printf("%d", count);
    return 0;
}