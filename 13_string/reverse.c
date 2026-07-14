#include <stdio.h>
/**
 * @brief Reverses a string without using strrev().
 *
 * This program reads a string using fgets(), calculates its
 * length manually, and then reverses the string by swapping
 * characters from the beginning and the end.
 *
 * @note If the user presses Enter, fgets() stores the newline
 *       character ('\n') before the null terminator ('\0').
 *       To avoid reversing the newline, remove it before
 *       reversing the string.
 *
 * @return 0 Indicates successful program execution.
 */
int main()
{
    char str[100], temp;
    int i, length = 0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    // Find the length of the string
    while (str[length] != '\0')
    {
        length++;
    }

    

    // Reverse the string
    for (i = 0; i < length / 2; i++)
    {
        temp = str[i];
        str[i] = str[length - 1 - i];
        str[length - 1 - i] = temp;
    }

    printf("Reversed string: %s\n", str);

    return 0;
}