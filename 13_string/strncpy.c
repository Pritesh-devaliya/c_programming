#include <stdio.h>
#include <string.h>
/**
 * @brief Copies a specified number of characters using strncpy().
 *
 * This program copies the first three characters from the
 * source string into the destination string using the
 * strncpy() function. A null terminator is then added
 * manually to make the destination a valid C string.
 *
 * @note strncpy() does not always append a null terminator
 *       if the specified number of characters is copied.
 *       Therefore, the null character ('\0') is added
 *       explicitly.
 *
 * @return 0 Indicates successful program execution.
 */
int main()
{
    char source[] = "Hello";
    char destination[20];

    strncpy(destination, source, 3);
    destination[3] = '\0';

    printf("%s", destination);

    return 0;
}