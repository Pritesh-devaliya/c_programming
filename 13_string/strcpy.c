#include <stdio.h>
#include <string.h>
/**
 * @brief Copies a string using strcpy().
 *
 * This program copies the contents of the source string
 * into the destination string using the strcpy() library
 * function and then displays the copied string.
 *
 * @note strcpy() copies all characters from the source
 *       string, including the null terminator ('\0').
 *       Ensure that the destination array is large enough
 *       to hold the copied string.
 *
 * @return 0 Indicates successful program execution.
 */
int main()
{
    char source[] = "Hello";
    char destination[20];

    strcpy(destination, source);

    printf("%s", destination);

    return 0;
}